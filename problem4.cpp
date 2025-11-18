#include <iostream>
using namespace std;

void fixNeg(int* arr, int size) {
    int* end = arr + size;
    while (arr < end) {
        if (*arr < 0) {
            *arr = 0;
        }
        arr++;
    }
}

int main() {
    int size;
    cin >> size;

    int* arr = new int[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    fixNeg(arr, size);

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;
    return 0;
}