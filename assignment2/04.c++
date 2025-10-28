#include <iostream>
using namespace std;

int main() {
    int n, code, quantity;
    float price, total = 0;

    cout << "Enter number of items: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "\nEnter code of item " << i << ": ";
        cin >> code;
        cout << "Enter price of item " << i << ": ";
        cin >> price;
        cout << "Enter quantity of item " << i << ": ";
        cin >> quantity;

        float itemTotal = price * quantity;
        total += itemTotal;

        cout << "Item " << i << " (Code: " << code << ") Total = " << itemTotal << endl;
    }

    cout << "\n---------------------------";
    cout << "\nFinal Bill Amount = " << total << endl;
    cout << "---------------------------\n";

    return 0;
}
