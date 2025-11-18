#include <iostream>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr) {
        cout << "null";
    } else {
        cout << *p;
    }
}

int main() {
    char input1[10], input2[10];
    cin >> input1 >> input2;

    int* ptr1;
    int* ptr2;

    if (input1[0] == 'n') {
        ptr1 = nullptr;
    } else {
        int value1 = stoi(input1);
        ptr1 = new int(value1);
    }

    if (input2[0] == 'n') {
        ptr2 = nullptr;
    } else {
        int value2 = stoi(input2);
        ptr2 = new int(value2);
    }

    printIfValid(ptr1);
    cout << ", ";
    printIfValid(ptr2);
    cout << endl;

    if (ptr1 != nullptr) delete ptr1;
    if (ptr2 != nullptr) delete ptr2;

    return 0;
}