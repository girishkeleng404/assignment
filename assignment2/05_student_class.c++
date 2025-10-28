#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    int marks[5]; 
    float average;

    
    float calculateAverage() {
        int sum = 0;
        for (int i = 0; i < 5; i++) {
            sum += marks[i];
        }
        return (float)sum / 5;
    }

public:
    void inputData() {
        cout << "Enter name of student: ";
        cin >> name;
        cout << "Enter roll number: ";
        cin >> rollNo;

        cout << "Enter marks in 5 subjects: ";
        for (int i = 0; i < 5; i++) {
            cin >> marks[i];
        }

        
        average = calculateAverage();
    }

    void displayData();
};


inline void Student::displayData() {
    cout << "\n--- Student Details ---" << endl;
    cout << "Name: " << name << endl;
    cout << "Roll No: " << rollNo << endl;
    cout << "Marks: ";
    for (int i = 0; i < 5; i++) {
        cout << marks[i] << " ";
    }
    cout << "\nAverage Marks: " << average << endl;
}

int main() {
    Student s;
    s.inputData();
    s.displayData();

    return 0;
}
