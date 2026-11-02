/*
CSC 134
Multiplication Table - Gold
Hector Rodriguez
November 1, 2026
*/

#include <iostream>
#include <limits>
using namespace std;

int main()
{
    int number;
    int counter = 1;

    cout << "Enter a number from 1 to 12: ";

    // Repeat until the user enters a valid whole number.
    while (!(cin >> number) || number < 1 || number > 12)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter a number from 1 to 12: ";
    }

    // Print the multiplication table from 1 to 12.
    while (counter <= 12)
    {
        cout << number << " times " << counter
             << " is " << number * counter << "." << endl;
        counter++;
    }

    return 0;
}
