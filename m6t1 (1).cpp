/*
CSC 134
M6T1 - Basic Arrays
Hector Valdez Rodriguez
Description: Count cars passing a construction site for five days.
*/
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

void method1();
void method2();

int main() {
    cout << fixed << setprecision(2);
    method1();
    method2();
    return 0;
}

// Part 1: Count cars using a while loop without arrays.
void method1() {
    const int SIZE = 5;
    int day = 0;
    int carsToday = 0;
    int total = 0;

    cout << "Part 1 - Without Arrays\n";
    cout << "Day 1 = Monday, Day 5 = Friday\n";
    while (day < SIZE) {
        cout << "Cars on day " << day + 1 << ": ";
        cin >> carsToday;
        total += carsToday;
        day++;
    }
    double average = static_cast<double>(total) / SIZE;
    cout << "Total cars: " << total << endl;
    cout << "Average cars per day: " << average << endl;
}

// Part 2: Store daily counts in an array and display the results.
void method2() {
    const int SIZE = 5;
    string days[SIZE] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};
    int cars[SIZE] = {0};
    int total = 0;

    cout << "\nPart 2 - With Arrays\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "Cars on " << days[i] << ": ";
        cin >> cars[i];
        total += cars[i];
    }
    double average = static_cast<double>(total) / SIZE;
    cout << "\nTotal cars: " << total << endl;
    cout << "Average cars per day: " << average << endl;

    cout << "\nWeekly Traffic Report (each * represents one car)\n";
    for (int i = 0; i < SIZE; i++) {
        cout << left << setw(12) << days[i] << right << setw(6) << cars[i] << "  ";
        for (int j = 0; j < cars[i]; j++) {
            cout << '*';
        }
        cout << endl;
    }
}
