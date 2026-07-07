#include "HealthTracker.h"
#include <iostream>
using namespace std;

HealthTracker::HealthTracker()
{
    cout << "What is your name? ";
    getline(cin, name);
    cout << "What is your gender (M/F)? ";
    cin >> gender;
    cin.ignore(1000, '\n');
    age = getIntegerInput("What is your age? ");
    height = getDoubleInput("What is your height (in meters)? ");
    historySize = getIntegerInput("How many recent entries would you like to save? ");

    history = new HealthData[historySize];
    counter = 0;
}
HealthTracker::~HealthTracker()
{
    delete[] history;
}
void HealthTracker::inputData()
{
    double weight = getDoubleInput("Enter weight (lbs): ");
    string exerciseType;
    cout << "Enter exercise type: ";
    getline(cin, exerciseType);
    int exerciseTime = getIntegerInput("Enter exercise time (minutes): ");

    if (counter == historySize) {
        for (int i = 1; i < historySize; ++i) {
            history[i - 1] = history[i];
        }
        counter--;
    }

    history[counter] = HealthData(weight, exerciseType, exerciseTime);
    counter++;
    cout << "Data recorded.\n";
}
void HealthTracker::printHistoryData()
{
    if (counter == 0) {
        cout << "No data recorded yet.\n";
        return;
    }

    cout << name << "\n" << gender << ", " << age << ", " << height << "m\n";
    cout << "YOUR FITNESS HISTORY:\n";
    for (int i = counter - 1; i >= 0; --i) {
        history[i].print();
        cout << "------\n";
    }
}
void HealthTracker::printRecentData()
{
    if (counter == 0) {
        cout << "No data recorded yet.\n";
        return;
    }

    cout << name << "\n" << gender << ", " << age << ", " << height << "m\n";
    cout << "LATEST ENTRY:\n";
    history[counter - 1].print();
}
void HealthTracker::execute()
{
    while (true) {
        printMenu();
        int option = getOption();

        switch (option) {
        case 1:
            inputData();
            break;
        case 2:
            printRecentData();
            break;
        case 3:
            printHistoryData();
            break;
        case 4:
            cout << "Goodbye!\n";
            return;
        }
    }
}
int HealthTracker::getIntegerInput(const string& prompt)
{
    int value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail() || value <= 0) {
            cout << "Invalid input. Try again.\n";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        else {
            cin.ignore(1000, '\n');
            return value;
        }
    }
}
double HealthTracker::getDoubleInput(const string& prompt)
{
    double value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail() || value <= 0) {
            cout << "Invalid input. Try again.\n";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        else {
            cin.ignore(1000, '\n');
            return value;
        }
    }
}
void HealthTracker::printMenu()
{
    cout << "\nWhat would you like to do next?\n";
    cout << "1. Add Data\n";
    cout << "2. Print Latest Data\n";
    cout << "3. Print History Data\n";
    cout << "4. Exit\n";
}
int HealthTracker::getOption()
{
    int option;
    while (true) {
        cout << "Enter your choice (1-4): ";
        cin >> option;
        if (cin.fail() || option < 1 || option > 4) {
            cout << "Invalid option. Try again.\n";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        else {
            cin.ignore(1000, '\n');
            return option;
        }
    }
}
