#include <iostream>
using namespace std;

int main() {
    int choice;
    double temp, converted;

    cout << "Temperature Conversion Menu:\n";
    cout << "1. Centigrade to Fahrenheit\n";
    cout << "2. Fahrenheit to Centigrade\n";
    cout << "Enter your choice (1 or 2): ";
    cin >> choice;

    if (choice == 1) {
        cout << "Enter temperature in Centigrade: ";
        cin >> temp;
        converted = (temp * 9/5) + 32;  
        cout << temp << "°C = " << converted << "°F" << endl;
    } 
    else if (choice == 2) {
        cout << "Enter temperature in Fahrenheit: ";
        cin >> temp;
        converted = (temp - 32) * 5/9;  
        cout << temp << "°F = " << converted << "°C" << endl;
    } 
    else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}
