#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// Function to get a valid integer input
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
            cin.ignore(1000, '\n'); // Clear the buffer
            return value;
        }
    }
}

// Function to get a valid double input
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
            cin.ignore(1000, '\n'); // Clear the buffer
            return value;
        }
    }
}

// Function to get basic user information
void getBasicInfo(string& name, char& gender, int& age, double& height) {
    cout << "What is your name? ";
    getline(cin, name);  // Using getline to read full name

    cout << "What is your gender (M/F)? ";
    cin >> gender;
    cin.ignore(1000, '\n'); // Clear input buffer

    age = getIntegerInput("What is your age? ");
    height = getDoubleInput("What is your height (in meters)? ");
}

// Function to print the menu
void printMenu() {
    cout << "\nWhat would you like to do next?" << endl;
    cout << "1. Add Data" << endl;
    cout << "2. Print Data" << endl;
    cout << "3. Exit" << endl;
}

int getOption() {
    int option;
    while (true) {
        cout << "Enter your choice (1-3): ";
        cin >> option;
        if (cin.fail() || option < 1 || option > 3) {
            cout << "The selected option is invalid. Please enter 1, 2, or 3." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }
        else {
            return option;
        }
    }
}

// Function to input fitness data
void inputData(double& weight, string& exercise, int& exerciseTime, bool& dataEntered) {
    weight = getDoubleInput("What is your current weight (kg)? ");

    cout << "What was your exercise today? ";
    cin.ignore();  // Clear buffer before getline
    getline(cin, exercise);  // Use getline not just cin >> ...

    exerciseTime = getIntegerInput("How long did you exercise for (in minutes)? ");

    dataEntered = true;
    cout << "Data successfully recorded!" << endl;
}


void printData(const string& name, char gender, int age, double height, //have to use & because want reference not value
    double weight, const string& exercise, int exerciseTime, bool dataEntered) {
    if (!dataEntered) {
        cout << "There is no fitness data to print." << endl;
    }
    else {
        cout << name << endl << gender << ", " << age << ", " << height << "m" << endl;
        cout << "Weight: " << weight << "kg" << endl;
        cout << "Exercise: " << exercise << " (" << exerciseTime << " mins)" << endl;
    }
}

int main() {
    string name, exercise;
    char gender;
    int age, exerciseTime = 0;
    double height, weight = 0;
    bool dataEntered = false;

    // Step 1: Get basic information
    getBasicInfo(name, gender, age, height);

    // Step 2: Show menu and process user input
    while (true) {
        printMenu();
        int userOption = getOption();

        switch (userOption) {
        case 1:
            inputData(weight, exercise, exerciseTime, dataEntered);
            break;
        case 2:
            printData(name, gender, age, height, weight, exercise, exerciseTime, dataEntered);
            break;
        case 3:
            cout << "Exiting program. Goodbye!" << endl;
            return 0;
        }
    }
}
