//Danny Crawford
//Project1
//Personal Fitness Application

#include <iostream> 
#include <string>

using namespace std;

int main()
{
    string name = "Danny Crawford";
    char gender = 'M';
    int age = 22;
    double height = 5.7;
    double weight = 140;
    string exercise = "eating";
    int exerciseTime = 30;

    cout << name << endl << gender << ", " << age << ", " << height << "m" << endl;
    cout << "Weight: " << weight << "kg" << endl;
    cout << "Exercise: " << exercise << " (" << exerciseTime << "mins)";

}