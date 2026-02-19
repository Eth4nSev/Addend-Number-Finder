#include <iostream>
using namespace std;

int addends[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

void addend_finder() {
    int target;
    cout << "Enter target: ";
    cin >> target;

    int arraySize = sizeof(addends) / sizeof(addends[0]);

    for (int i = 0; i < arraySize; i++) {
        for (int j = i + 1; j < arraySize; j++) {
            if (addends[i] + addends[j] == target) {
                cout << "[" << i << ", " << j << "]" << endl;
            }
        }
    }
}

int main() {
    addend_finder();
    return 0;
}