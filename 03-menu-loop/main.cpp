#include <iostream> 
#include <string>
#include <iomanip>

using namespace std;

int main()
{

	// Step 1: Ask for user details
	cout << "What is your name? ";
	string name;
	cin >> name;

	cout << "What is your gender (M/F)? ";
	char gender;
	cin >> gender;
	cin.ignore(); 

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

    // Variables for weight and exercise information
    double weight = 0;
    string exercise;
    int exerciseTime = 0;
    bool dataEntered = false; // Flag to track if data has been entered

    int userOption;

    // Step 2-4: Loop to repeatedly show the menu
    while (true) {
        cout << "\nWhat would you like to do next?" << endl;
        cout << "1. Add Data" << endl;
        cout << "2. Print Data" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice (1-3): ";
        cin >> userOption;

        // Validate input
        if (cin.fail()) {
            cout << "The selected option is invalid. Please enter 1, 2, or 3." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        switch (userOption) {
        case 1: // Add Data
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
            cin >> exercise;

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

            dataEntered = true;
            cout << "Data successfully recorded!" << endl;
            break;

        case 2: // Print Data
            if (!dataEntered) {
                cout << "There is no fitness data to print." << endl;
            }
            else {
                cout << name << endl << gender << ", " << age << ", " << height << "m" << endl;
                cout << "Weight: " << weight << "kg" << endl;
                cout << "Exercise: " << exercise << " (" << exerciseTime << " mins)";
            }
            break;

        case 3:
            cout << "Exiting program. Goodbye!" << endl;
            return 0;

        default:
            cout << "The selected option is invalid. Please enter 1, 2, or 3." << endl;
        }
    }

    return 0;
}