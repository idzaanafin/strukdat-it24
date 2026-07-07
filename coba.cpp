#include <iostream>
#include <string>

using namespace std;

// Base Class
class doActivity {
public:
    virtual void performActivity() {
        cout << "Pou is doing something..." << endl;
    }
};

// Main Class
class Pou {
private:
    int hunger;
    int happiness;
    string name;

public:
    // Default Constructor
    Pou() : hunger(50), happiness(5), name("No name") {}

    // Setter for name
    void setName(const string& newName) {
        name = newName;
        cout << "Pou's name has been set to: " << name << endl;
    }

    // Setter to delete name
    void deleteName() {
        name = "No name";
        cout << "Pou's name has been deleted." << endl;
    }

    // Function to perform activity
    void doActivity(doActivity& activity) {
        activity.performActivity();
    }

    // Function to modify hunger and happiness
    void updateStatus(int hungerChange, int happinessChange) {
        hunger += hungerChange;
        happiness += happinessChange;

        // Ensuring values stay within limits
        if (hunger < 0) hunger = 0;
        if (hunger > 100) hunger = 100;
        if (happiness < 0) happiness = 0;
        if (happiness > 100) happiness = 100;
    }

    // Display Pou's status
    void displayStatus() const {
        cout << "Pou's Name: " << name << endl;
        cout << "Hunger Level: " << hunger << endl;
        cout << "Happiness Level: " << happiness << endl;
    }
};

// Derived Class 1: Eat
class Eat : public doActivity {
public:
    void performActivity() override {
        doActivity::performActivity();
        cout << "Pou is eating!" << endl;
    }
};

// Derived Class 2: Play
class Play : public doActivity {
public:
    void performActivity() override {
        doActivity::performActivity();
        cout << "Pou is playing!" << endl;
    }
};

// Main Function
int main() {
    Pou myPou;
    Eat eating;
    Play playing;
    int choice;

    do {
        cout << "\n=== Pou Menu ===" << endl;
        cout << "1. Eat" << endl;
        cout << "2. Play" << endl;
        cout << "3. Give Pou a name" << endl;
        cout << "4. Delete Pou's name" << endl;
        cout << "5. Check Pou's status" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // To handle newline character

        switch (choice) {
            case 1:
                myPou.doActivity(eating);
                myPou.updateStatus(-10, 10);
                break;
            case 2:
                myPou.doActivity(playing);
                myPou.updateStatus(15, 10);
                break;
            case 3: {
                string pouName;
                cout << "Enter Pou's new name: ";
                getline(cin, pouName);
                myPou.setName(pouName);
                break;
            }
            case 4:
                myPou.deleteName();
                break;
            case 5:
                myPou.displayStatus();
                break;
            case 6:
                cout << "Exiting... Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 6);

    return 0;
}
