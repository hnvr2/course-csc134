// CSC 134 - M5HW1
// Hector - Gold Level: Questions 1 through 6
#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

void averageRainfall();
void blockVolume();
void romanNumeral();
void geometryCalculator();
void distanceTraveled();

// Get an integer within an allowed range, including recovery from non-numeric input.
int getInteger(int minimum, int maximum) {
    int value;
    while (true) {
        if (cin >> value && value >= minimum && value <= maximum) {
            return value;
        }
        cout << "Invalid entry. Enter a whole number from "
             << minimum << " to " << maximum << ".\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Try again: ";
    }
}

// Get a valid measurement, allowing zero only when specified.
double getMeasurement(const string& prompt, bool allowZero) {
    double value;
    while (true) {
        cout << prompt;
        if (cin >> value && (allowZero ? value >= 0 : value > 0)) {
            return value;
        }
        cout << "Invalid entry. Enter a "
             << (allowZero ? "nonnegative" : "positive")
             << " number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    int choice;
    cout << fixed << setprecision(2);
    do {
        cout << "\n========== CSC 134 - M5HW1 ==========\n";
        cout << "1. Average Rainfall\n";
        cout << "2. Block Volume\n";
        cout << "3. Roman Numeral Converter\n";
        cout << "4. Geometry Calculator\n";
        cout << "5. Distance Traveled\n";
        cout << "6. Exit\n";
        cout << "Enter your choice (1-6): ";
        choice = getInteger(1, 6);
        switch (choice) {
            case 1: averageRainfall(); break;
            case 2: blockVolume(); break;
            case 3: romanNumeral(); break;
            case 4: geometryCalculator(); break;
            case 5: distanceTraveled(); break;
            case 6: cout << "Thanks for using the program!\n"; break;
        }
    } while (choice != 6);
    return 0;
}

// Question 1: Average rainfall over three named months.
void averageRainfall() {
    string month1, month2, month3;
    cout << "\n--- Average Rainfall ---\n";
    cout << "Enter month: "; cin >> month1;
    double rain1 = getMeasurement("Enter rainfall for " + month1 + ": ", true);
    cout << "Enter month: "; cin >> month2;
    double rain2 = getMeasurement("Enter rainfall for " + month2 + ": ", true);
    cout << "Enter month: "; cin >> month3;
    double rain3 = getMeasurement("Enter rainfall for " + month3 + ": ", true);
    cout << "The average rainfall for " << month1 << ", " << month2
         << ", and " << month3 << " is " << (rain1 + rain2 + rain3) / 3.0
         << " inches.\n";
}

// Question 2: Volume of a rectangular block.
void blockVolume() {
    cout << "\n--- Block Volume ---\n";
    double width = getMeasurement("Enter the block's width: ", false);
    double length = getMeasurement("Enter the block's length: ", false);
    double height = getMeasurement("Enter the block's height: ", false);
    cout << "Width: " << width << "\nLength: " << length
         << "\nHeight: " << height << "\nVolume: "
         << width * length * height << " cubic units\n";
}

// Question 3: Convert a number from 1 to 10 to a Roman numeral.
void romanNumeral() {
    const string numerals[] = {"I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX", "X"};
    cout << "\n--- Roman Numeral Converter ---\n";
    cout << "Enter a number (1-10): ";
    int number = getInteger(1, 10);
    cout << "The Roman numeral version of " << number
         << " is " << numerals[number - 1] << ".\n";
}

// Question 4: Geometry menu with an option to return to the main menu.
void geometryCalculator() {
    int choice;
    do {
        cout << "\nGeometry Calculator\n";
        cout << "1. Calculate the Area of a Circle\n";
        cout << "2. Calculate the Area of a Rectangle\n";
        cout << "3. Calculate the Area of a Triangle\n";
        cout << "4. Quit (return to main menu)\n";
        cout << "Enter your choice (1-4): ";
        choice = getInteger(1, 4);
        if (choice == 1) {
            double radius = getMeasurement("Enter the circle's radius: ", true);
            cout << "The area is " << 3.14159 * radius * radius << "\n";
        } else if (choice == 2) {
            double length = getMeasurement("Enter the rectangle's length: ", true);
            double width = getMeasurement("Enter the rectangle's width: ", true);
            cout << "The area is " << length * width << "\n";
        } else if (choice == 3) {
            double base = getMeasurement("Enter the triangle's base: ", true);
            double height = getMeasurement("Enter the triangle's height: ", true);
            cout << "The area is " << base * height * 0.5 << "\n";
        }
    } while (choice != 4);
}

// Question 5: Report cumulative distance for each hour traveled.
void distanceTraveled() {
    cout << "\n--- Distance Traveled ---\n";
    double speed = getMeasurement("What is the speed of the vehicle in mph? ", true);
    cout << "How many hours has it traveled? ";
    int hours = getInteger(1, numeric_limits<int>::max());
    cout << "\n" << left << setw(8) << "Hour" << "Distance Traveled (miles)\n";
    cout << "--------------------------------\n";
    for (int hour = 1; hour <= hours; ++hour) {
        cout << left << setw(8) << hour << speed * hour << "\n";
    }
}
