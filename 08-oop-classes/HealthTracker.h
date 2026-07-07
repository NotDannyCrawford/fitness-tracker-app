#pragma once
#include "HealthData.h"

class HealthTracker {
private:
    // User info
    string name;
    char gender;
    int age;
    double height;

    // History
    int historySize;
    HealthData* history;
    int counter;

    // Helper functions
    int getIntegerInput(const string& prompt);
    double getDoubleInput(const string& prompt);
    void printMenu();
    int getOption();

public:
    HealthTracker();  // constructor
    ~HealthTracker(); // destructor

    void inputData();
    void printHistoryData();
    void printRecentData();
    void execute();
};
