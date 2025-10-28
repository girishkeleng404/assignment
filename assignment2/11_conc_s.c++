#include <iostream>
#include <cstring> 
using namespace std;

class ConcatStrings {
private:
    char *str1;
    char *str2;
    char *result;

public:
    
    ConcatStrings(const char *s1, const char *s2) {
        
        str1 = new char[strlen(s1) + 1];
        str2 = new char[strlen(s2) + 1];

        strcpy(str1, s1);
        strcpy(str2, s2);

        
        result = new char[strlen(str1) + strlen(str2) + 1];
    }

    
    void concatenate() {
        strcpy(result, str1);
        strcat(result, str2);
    }

    
    void display() {
        cout << "Concatenated String: " << result << endl;
    }

    ~ConcatStrings() {
        delete[] str1;
        delete[] str2;
        delete[] result;
    }
};

int main() {
    char s1[100], s2[100];

    cout << "Enter first string: ";
    cin.getline(s1, 100);

    cout << "Enter second string: ";
    cin.getline(s2, 100);

    ConcatStrings obj(s1, s2);
    obj.concatenate();
    obj.display();

    return 0;
}
