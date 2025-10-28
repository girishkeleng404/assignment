#include <iostream>
#include <string>
#include <cctype>
using namespace std;

class StringStatus {
private:
    string text;
    int upperCount, vowelCount, consonantCount;

public:
    
    void input() {
        cout << "Enter a string: ";
        getline(cin, text);
    }


    void analyze() {
        upperCount = vowelCount = consonantCount = 0;

        for (char ch : text) {
            if (isupper(ch))
                upperCount++;

            char lower = tolower(ch);
            if (isalpha(ch)) {
                if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u')
                    vowelCount++;
                else
                    consonantCount++;
            }
        }
    }

    
    void display() {
        cout << "\n--- String Analysis ---" << endl;
        cout << "String: " << text << endl;
        cout << "Uppercase Letters: " << upperCount << endl;
        cout << "Vowels: " << vowelCount << endl;
        cout << "Consonants: " << consonantCount << endl;
    }
};

int main() {
    StringStatus s;
    s.input();
    s.analyze();
    s.display();

    return 0;
}
