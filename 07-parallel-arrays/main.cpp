#include <iostream>
#include <string>
using namespace std;

// Function to get valid integer input
int getIntegerInput(const string& prompt) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail() || value <= 0) {
            cout << "Invalid input. Please enter a valid number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }
        else {
            cin.ignore(1000, '\n'); // Clear buffer
            return value;
        }
    }
}

// Function to get valid double input
double getDoubleInput(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail() || value <= 0) {
            cout << "Invalid input. Please enter a valid number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }
        else {
            cin.ignore(1000, '\n'); // Clear buffer
            return value;
        }
    }
}

// Function to get basic user info
void getBasicInfo(string& name, char& gender, int& age, double& height) {
    cout << "What is your name? ";
    getline(cin, name);
    cout << "What is your gender (M/F)? ";
    cin >> gender;
    cin.ignore(1000, '\n');
    age = getIntegerInput("What is your age? ");
    height = getDoubleInput("What is your height (in meters)? ");
}

// Function to print the menu
void printMenu() {
    cout << "\nWhat would you like to do next?" << endl;
    cout << "1. Add Data" << endl;
    cout << "2. Print Latest Data" << endl;
    cout << "3. Print History Data" << endl;
    cout << "4. Exit" << endl;
}

int getOption() {
    int option;
    while (true) {
        cout << "Enter your choice (1-4): ";
        cin >> option;
        if (cin.fail() || option < 1 || option > 4) {
            cout << "Invalid option. Please enter 1, 2, 3, or 4." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }
        else {
            cin.ignore(1000, '\n');
            return option;
        }
    }
}

// Function to input fitness data
void inputData(double weights[], string exercises[], int times[], int& entryCount, int maxEntries) {
    if (entryCount == maxEntries) {
        for (int i = 1; i < maxEntries; i++) {
            weights[i - 1] = weights[i];
            exercises[i - 1] = exercises[i];
            times[i - 1] = times[i];
        }
        entryCount--;
    }

    weights[entryCount] = getDoubleInput("What is your current weight (kg)? ");
    cout << "What was your exercise today? ";
    getline(cin, exercises[entryCount]);
    times[entryCount] = getIntegerInput("How long did you exercise for (in minutes)? ");
    entryCount++;

    cout << "Data successfully recorded!" << endl;
}

// Function to print the latest fitness entry
void printLatestData(const double weights[], const string exercises[], const int times[], int entryCount) {
    if (entryCount == 0) {
        cout << "No fitness data recorded yet." << endl;
        return;
    }

    cout << "LATEST FITNESS ENTRY" << endl;
    cout << "Weight: " << weights[entryCount - 1] << "kg" << endl;
    cout << "Exercise: " << exercises[entryCount - 1] << " (" << times[entryCount - 1] << " mins)" << endl;
}

// Function to print fitness history
void printHistory(const string& name, char gender, int age, double height,
    const double weights[], const string exercises[], const int times[], int entryCount) {
    if (entryCount == 0) {
        cout << "There is no fitness data to print." << endl;
        return;
    }

    cout << name << endl << gender << ", " << age << ", " << height << "m" << endl;
    cout << "YOUR FITNESS HISTORY" << endl;
    for (int i = entryCount - 1; i >= 0; --i) {
        cout << "Weight: " << weights[i] << "kg" << endl;
        cout << "Exercise: " << exercises[i] << " (" << times[i] << " mins)" << endl;
    }
}

int main() {
    string name;
    char gender;
    int age;
    double height;

    int maxEntries;
    int entryCount = 0;

    getBasicInfo(name, gender, age, height);
    maxEntries = getIntegerInput("How many recent fitness entries would you like to save? ");

    double* weights = new double[maxEntries];
    string* exercises = new string[maxEntries];
    int* times = new int[maxEntries];

    while (true) {
        printMenu();
        int userOption = getOption();

        switch (userOption) {
        case 1:
            inputData(weights, exercises, times, entryCount, maxEntries);
            break;
        case 2:
            printLatestData(weights, exercises, times, entryCount);
            break;
        case 3:
            printHistory(name, gender, age, height, weights, exercises, times, entryCount);
            break;
        case 4:
            cout << "Exiting program. Goodbye!" << endl;
            delete[] weights;
            delete[] exercises;
            delete[] times;
            return 0;
        }
    }
}
