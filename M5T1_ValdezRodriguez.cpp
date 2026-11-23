#include <iostream>
using namespace std;

// Function prototypes
void displayMessage();
int addNumbers(int num1, int num2);

int main()
{
    displayMessage();

    int number1 = 10;
    int number2 = 20;

    int result = addNumbers(number1, number2);

    cout << "The sum is: " << result << endl;

    return 0;
}

// Void function
void displayMessage()
{
    cout << "Welcome to M5T1 Basic Functions!" << endl;
}

// Value-returning function
int addNumbers(int num1, int num2)
{
    return num1 + num2;
}
