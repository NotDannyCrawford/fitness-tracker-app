#include <iostream> 
#include <string>
#include <iomanip>

using namespace std;

int main()
{
	cout << "What is your name? ";
	string name;
	getline(cin, name);

	cout << "What is your gender? ";
	char gender;
	cin >> gender;

	int age;
	while (true) {
		cout << "What is your age? ";
		cin >> age;
		if (cin.fail() || age <= 0) {
			cout << "Invalid input. Please enter a valid age." << endl;
			cin.clear();
			cin.ignore(1000, '\n');
		}
		else {
			break;
		}
	}

	double height;
	while (true) {
		cout << "What is your height (in meters)? ";
		cin >> height;
		if (cin.fail() || height <= 0) {
			cout << "Invalid input. Please enter a valid height." << endl;
			cin.clear();
			cin.ignore(1000, '\n');
		}
		else {
			break;
		}
	}

	double weight;
	while (true) {
		cout << "What is your current weight (kg)? ";
		cin >> weight;
		if (cin.fail() || weight <= 0) {
			cout << "Invalid input. Please enter a valid weight." << endl;
			cin.clear();
			cin.ignore(1000, '\n');
		}
		else {
			break;
		}
	}

	cin.ignore(1000, '\n');
	cout << "What was your exercise today? ";
	string exercise;
	cin >> exercise;

	int exerciseTime;
	while (true) {
		cout << "How long did you exercise for (in minutes)? ";
		cin >> exerciseTime;
		if (cin.fail() || exerciseTime <= 0) {
			cout << "Invalid input. Please enter a valid exercise time." << endl;
			cin.clear();
			cin.ignore(1000, '\n');
		}
		else {
			break;
		}
	}

	cout << name << endl << gender << ", " << age << ", " << height << "m" << endl;
	cout << "Weight: " << weight << "kg" << endl;
	cout << "Exercise: " << exercise << " (" << exerciseTime << " mins)";
}