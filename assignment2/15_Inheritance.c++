#include <iostream>
using namespace std;


class Student {
protected:
    int rollNo;
    string name;

public:
    void getStudentDetails() {
        cout << "Enter Roll Number: ";
        cin >> rollNo;
        cout << "Enter Name: ";
        cin >> name;
    }

    void displayStudentDetails() {
        cout << "Roll Number: " << rollNo << endl;
        cout << "Name: " << name << endl;
    }
};


class Fees : public Student {
private:
    float fees;

public:
    void submitFees() {
        cout << "Enter Fees Amount: ";
        cin >> fees;
    }

    void generateReceipt() {
        cout << "\n----- Fees Receipt -----\n";
        displayStudentDetails();
        cout << "Fees Submitted: ₹" << fees << endl;
        cout << "------------------------\n";
    }
};


class Result : public Student {
private:
    float marks;
    char grade;

public:
    void getResult() {
        cout << "Enter Marks (out of 100): ";
        cin >> marks;

        if (marks >= 90)
            grade = 'A';
        else if (marks >= 75)
            grade = 'B';
        else if (marks >= 60)
            grade = 'C';
        else if (marks >= 40)
            grade = 'D';
        else
            grade = 'F';
    }

    void displayResult() {
        cout << "\n----- Student Result -----\n";
        displayStudentDetails();
        cout << "Marks: " << marks << endl;
        cout << "Grade: " << grade << endl;
        cout << "--------------------------\n";
    }
};


int main() {
    Fees f;
    Result r;

    cout << "--- FEES SECTION ---\n";
    f.getStudentDetails();
    f.submitFees();
    f.generateReceipt();

    cout << "\n--- RESULT SECTION ---\n";
    r.getStudentDetails();
    r.getResult();
    r.displayResult();

    return 0;
}
