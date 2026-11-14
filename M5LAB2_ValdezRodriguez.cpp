// M5LAB2 - Complete a Program
// Rectangle Area Calculator - Hector
#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

// Function prototypes
double getLength();
double getWidth();
double getArea(double length, double width);
void displayData(double length, double width, double area);

int main()
{
    cout << "==================================\n";
    cout << "     RECTANGLE AREA CALCULATOR    \n";
    cout << "==================================\n\n";

    double length = getLength();
    double width = getWidth();
    double area = getArea(length, width);

    displayData(length, width, area);
    return 0;
}

double getLength()
{
    double length;
    cout << "Enter the rectangle's length: ";
    while (!(cin >> length) || length <= 0)
    {
        cout << "Please enter a positive number for length: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    return length;
}

double getWidth()
{
    double width;
    cout << "Enter the rectangle's width: ";
    while (!(cin >> width) || width <= 0)
    {
        cout << "Please enter a positive number for width: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    return width;
}

double getArea(double length, double width)
{
    return length * width;
}

void displayData(double length, double width, double area)
{
    cout << fixed << setprecision(2);
    cout << "\n---------- RESULTS ----------\n";
    cout << "Length: " << length << "\n";
    cout << "Width:  " << width << "\n";
    cout << "Area:   " << area << "\n";
    cout << "-----------------------------\n";
}
