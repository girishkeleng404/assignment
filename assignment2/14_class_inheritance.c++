#include <iostream>
using namespace std;

// Base class
class PersonalDetails {
protected:
    string name;
    int age;
    string designation;

public:
    void getPersonalDetails() {
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Designation: ";
        cin >> designation;
    }

    void displayPersonalDetails() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Designation: " << designation << endl;
    }
};


class Employee : public PersonalDetails {
private:
    int empID;
    float salary;

public:
    void getSalaryDetails() {
        cout << "Enter Employee ID: ";
        cin >> empID;
        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displaySalaryDetails() {
        cout << "Employee ID: " << empID << endl;
        cout << "Salary: " << salary << endl;
    }

    void displayAllDetails() {
        displayPersonalDetails();
        displaySalaryDetails();
        cout << "------------------------\n";
    }
};

int main() {
    Employee emp[5];  

    cout << "Enter details of 5 employees:\n";
    for (int i = 0; i < 5; i++) {
        cout << "\n--- Employee " << i + 1 << " ---\n";
        emp[i].getPersonalDetails();
        emp[i].getSalaryDetails();
    }

    cout << "\n\nEmployee Details:\n";
    for (int i = 0; i < 5; i++) {
        cout << "\n--- Employee " << i + 1 << " ---\n";
        emp[i].displayAllDetails();
    }

    return 0;
}
