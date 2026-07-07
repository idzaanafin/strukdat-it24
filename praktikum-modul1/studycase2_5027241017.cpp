#include <iostream>
#include <string>
using namespace std;


class doActivity {
public:
    virtual void performActivity() {
        cout << "Pou is doing something..." << endl;
    }
};

class Pou
{
	private:
	string nama;
        int hunger;
        int happiness;

public:
    Pou() 
    {
	nama = "No name";
	happiness = 5;
	hunger = 50;
    }
    void setName(string name)
    {
        nama = name;
    }

    void deleteName()
    {
        nama = "No name";
    }

    void displayStatus()
    {
        cout << "Name: " << nama << endl;
	cout << "hunger: " << hunger << endl;
	cout << "happines: " << happiness << endl;
    }

    void doActivity(doActivity& activity) {
        activity.performActivity();
    }

    void updateStatus(int hungerChange, int happinessChange) {
        hunger += hungerChange;
        happiness += happinessChange;
    }

};

class Eat : public doActivity {
public:
    void performActivity() override {
        doActivity::performActivity();
        cout << "Pou is eating!" << endl;
    }
};

class Play : public doActivity {
public:
    void performActivity() override {
        doActivity::performActivity();
        cout << "Pou is playing!" << endl;
    }
};


void menu()
{
	cout << "Menu" << endl;
        cout << "1. Eat" << endl;
        cout << "2. Play" << endl;
        cout << "3. Give Pou a name" << endl;
        cout << "4. Delete Pou's name" << endl;
        cout << "5. Check Pou's status" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
}

int main()
{
	Pou myPou;
	Eat eating;
        Play playing;
	int choice;
	string name;
	while (true) {
		menu();
		cin >> choice;
		switch (choice) {
        		case 1:
				myPou.doActivity(eating);
		                myPou.updateStatus(-10, 10);
				break;
			case 2:
				myPou.doActivity(playing);
                		myPou.updateStatus(15, 10);
                                break;
			case 3:
		                cout << "set pu name: ";
				cin >> name;
		                myPou.setName(name);
                                break;
			case 4:
				myPou.deleteName();
                                break;
			case 5:
				myPou.displayStatus();
                                break;
			case 6:
				cout <<"exiting..."<<endl;
				return 0;
		}
	}

	return 0;
}
