#include <iostream>
using namespace std;


int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

class Rational {
private:
    int numerator;
    int denominator;

public:
    void input() {
        cout << "Enter numerator: ";
        cin >> numerator;
        cout << "Enter denominator: ";
        cin >> denominator;

        
        if (denominator == 0) {
            cout << "Denominator cannot be zero!" << endl;
            exit(0);
        }
    }

    void simplify() {
        int divisor = gcd(abs(numerator), abs(denominator));
        numerator /= divisor;
        denominator /= divisor;


        if (denominator < 0) {
            denominator *= -1;
            numerator *= -1;
        }
    }

    void display() {
        cout << "Simplified rational number: " << numerator << "/" << denominator << endl;
    }
};

int main() {
    Rational r;
    r.input();
    r.simplify();
    r.display();

    return 0;
}
