// M5LAB1 - Choose Your Own Adventure
// Hector - King Arthur: The Dragons of Camelot
#include <iostream>
#include <limits>
using namespace std;

// Function prototypes
int get_choice(int maxChoice);
void main_menu();
void fight_dragon();
void find_merlin();
void defend_castle();

int main()
{
    cout << "========================================\n";
    cout << "  KING ARTHUR: THE DRAGONS OF CAMELOT\n";
    cout << "========================================\n";
    cout << "Welcome, brave knight!\n";
    cout << "A dragon is attacking Camelot, and King Arthur needs your help!\n";

    main_menu();
    return 0;
}

// Asks for a menu choice until a valid whole number is entered.
int get_choice(int maxChoice)
{
    int choice;
    while (true)
    {
        cout << "Enter your choice (1-" << maxChoice << "): ";
        if (cin >> choice && choice >= 1 && choice <= maxChoice)
        {
            return choice;
        }
        cout << "Invalid choice. Please try again.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

void main_menu()
{
    cout << "\nWhat will you do?\n";
    cout << "1. Fight the dragon\n";
    cout << "2. Find Merlin the wizard\n";
    cout << "3. Defend Camelot Castle\n";
    cout << "4. Quit the adventure\n";

    int choice = get_choice(4);

    if (choice == 1)
        fight_dragon();
    else if (choice == 2)
        find_merlin();
    else if (choice == 3)
        defend_castle();
    else
        cout << "\nFarewell, brave knight!\n";
}

// Story branch one
void fight_dragon()
{
    cout << "\nYou ride into battle beside King Arthur!\n";
    cout << "Arthur raises Excalibur as the dragon breathes fire.\n";
    cout << "1. Charge at the dragon with your sword\n";
    cout << "2. Raise your shield and protect the knights\n";

    int choice = get_choice(2);
    if (choice == 1)
    {
        cout << "\nYou distract the dragon while Arthur strikes with Excalibur!\n";
        cout << "The dragon is defeated, and Camelot celebrates your courage!\n";
    }
    else
    {
        cout << "\nYour shield protects the knights from the flames!\n";
        cout << "The dragon retreats, and the kingdom survives another day!\n";
    }
    cout << "THE END!\n";
}

// Story branch two
void find_merlin()
{
    cout << "\nYou travel into the enchanted forest to find Merlin.\n";
    cout << "He offers two magical tools to help save Camelot.\n";
    cout << "1. Take an enchanted sword\n";
    cout << "2. Take a potion of invisibility\n";

    int choice = get_choice(2);
    if (choice == 1)
    {
        cout << "\nYour enchanted sword breaks the dragon's spell!\n";
        cout << "The dragon flees, and King Arthur honors you at the Round Table!\n";
    }
    else
    {
        cout << "\nYou turn invisible and sneak into the dragon's cave!\n";
        cout << "You free the captured villagers and guide them safely home!\n";
    }
    cout << "THE END!\n";
}

// Story branch three
void defend_castle()
{
    cout << "\nYou stand on Camelot's walls with the Knights of the Round Table!\n";
    cout << "The dragon approaches the castle gates.\n";
    cout << "1. Fire the castle's ballista\n";
    cout << "2. Lead the knights into battle\n";

    int choice = get_choice(2);
    if (choice == 1)
    {
        cout << "\nThe ballista strikes the dragon's armor!\n";
        cout << "The beast retreats into the mountains. Camelot is safe!\n";
    }
    else
    {
        cout << "\nThe knights charge forward with King Arthur!\n";
        cout << "Working together, you drive the dragon away and save Camelot!\n";
    }
    cout << "THE END!\n";
}
