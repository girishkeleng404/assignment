#include <iostream>
using namespace std;

class Array {
private:
    int *arr;     
    int size;     

public:
    
    Array() {
        size = 0;
        arr = nullptr;
    }


    Array(int n) {
        size = n;
        arr = new int[size];  

        cout << "Enter " << size << " elements:\n";
        for (int i = 0; i < size; i++) {
            cin >> arr[i];
        }
    }

    
    int findLargest() {
        int max = arr[0];
        for (int i = 1; i < size; i++) {
            if (arr[i] > max)
                max = arr[i];
        }
        return max;
    }


    ~Array() {
        delete[] arr;
    }
};

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    
    Array a(n);

    cout << "\nLargest element in the array: " << a.findLargest() << endl;

    return 0;
}
