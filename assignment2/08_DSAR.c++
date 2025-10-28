#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    int rank;

public:
    void input() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter roll number: ";
        cin >> rollNo;
        cout << "Enter rank: ";
        cin >> rank;
    }

    int getRank() {
        return rank;
    }

    void display() {
        cout << "Rank: " << rank << "\tName: " << name << "\tRoll No: " << rollNo << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student s[n];

    cout << "\nEnter student details:\n";
    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        s[i].input();
    }


    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (s[i].getRank() > s[j].getRank()) {
                Student temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    cout << "\n--- Students List According to Rank ---\n";
    for (int i = 0; i < n; i++) {
        s[i].display();
    }

    return 0;
}
