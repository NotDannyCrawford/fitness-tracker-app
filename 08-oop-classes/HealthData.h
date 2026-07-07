#pragma once
#include <iostream>
#include <string>
using namespace std;

class HealthData 
{
private:
    double weight;
    string exerciseType;
    int exerciseTime;

public:
    HealthData(); // default constructor
    HealthData(double weight, string exercise, int time); // parameterized constructor

    // Setters
    void setWeight(double weight);
    void setExerciseType(string exercise);
    void setExerciseTime(int time);

    // Getters
    double getWeight();
    string getExerciseType();
    int getExerciseTime();

    void print();
};

