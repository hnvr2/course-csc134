// Hector Valdez Rodriguez
// CSC 134 - M6HW1 Project Prototype
// Cops and Robbers: A Tough Decision
#include <iostream>
#include <limits>
using namespace std;

bool hasKey = false;
bool partnerHelped = false;
bool backupCalled = false;

int getChoice(int maximum);
void chaseRobber();
void helpPartner();
void callBackup();
void alley();
void warehouse();
void ending();

int main()
{
    cout << "Cops and Robbers: A Tough Decision\n";
    cout << "You and your partner are chasing a bank robber.\n";
    cout << "Your partner falls and is injured. The robber runs away.\n";
    cout << "Your partner says: Find the stolen money, but call for help!\n";
    cout << "1. Chase the robber\n2. Help your partner\n3. Call for backup\n";
    int choice = getChoice(3);
    if (choice == 1) chaseRobber();
    else if (choice == 2) helpPartner();
    else callBackup();
    return 0;
}

int getChoice(int maximum)
{
    int choice;
    while (true)
    {
        cout << "Enter your choice: ";
        if (cin >> choice && choice >= 1 && choice <= maximum)
            return choice;
        if (cin.eof()) return maximum;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid choice. Try again.\n";
    }
}

void chaseRobber()
{
    cout << "You follow the suspect into a nearby alley.\n";
    alley();
}

void helpPartner()
{
    partnerHelped = true;
    cout << "You provide first aid and request medical assistance.\n";
    cout << "Your partner points toward an alley where the robber fled.\n";
    alley();
}

void callBackup()
{
    backupCalled = true;
    partnerHelped = true;
    cout << "You request officers and medical assistance.\n";
    cout << "Dispatch confirms help is on the way. You follow at a safe distance.\n";
    alley();
}

void alley()
{
    bool searching = true;
    while (searching)
    {
        cout << "\n--- Decision Point 2: The Alley ---\n";
        cout << "A witness says: The robber dropped a key near the trash bin.\n";
        cout << "The warehouse is at the end of the alley.\n";
        cout << "1. Search near the trash bin\n2. Go to the warehouse\n";
        cout << "3. End the pursuit\n";
        int choice = getChoice(3);
        if (choice == 1)
        {
            if (!hasKey)
            {
                hasKey = true;
                cout << "You pick up a key marked WAREHOUSE.\n";
            }
            else cout << "You already have the key.\n";
        }
        else if (choice == 2)
        {
            warehouse();
            if (hasKey) searching = false;
        }
        else
        {
            cout << "You end the pursuit. The stolen money remains missing.\n";
            searching = false;
        }
    }
}

void warehouse()
{
    cout << "\n--- Decision Point 3: The Warehouse ---\n";
    cout << "The warehouse door is locked.\n";
    if (!hasKey)
    {
        cout << "You need a key. You return to the alley to search.\n";
        return;
    }
    cout << "Your key unlocks the door. Inside, you find the stolen money.\n";
    cout << "The suspect has fled through another exit.\n";
    ending();
}

void ending()
{
    cout << "\n--- The Ending ---\n";
    if (backupCalled)
        cout << "Backup apprehends the suspect outside. Your partner receives care.\n"
             << "The money is recovered. You successfully complete the mission!\n";
    else if (partnerHelped)
        cout << "Your partner receives care and the money is recovered, but the suspect escapes.\n";
    else
