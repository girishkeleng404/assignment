#include <iostream>
#include <string>
using namespace std;

int main() {
    string bin1, bin2;
    cout << "Enter first 4-digit binary number: ";
    cin >> bin1;
    cout << "Enter second 4-digit binary number: ";
    cin >> bin2;

    
    int num1 = stoi(bin1, nullptr, 2);
    int num2 = stoi(bin2, nullptr, 2);

    int sum = num1 + num2;

    
    string result = "";
    while (sum > 0) {
        result = char((sum % 2) + '0') + result;
        sum /= 2;
    }

    
    if (result == "")
        result = "0";

    cout << "Sum = " << result << endl;

    return 0;
}
