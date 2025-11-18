#include <iostream>
using namespace std;

int* findMax(int* arr, int size) {
    if (size == 0) return nullptr;
    int* maxPtr = arr;
    int* p = arr;
    for (int i = 0; i < size; i++, p++) {
        if (*p > *maxPtr) maxPtr = p;
    }
    return maxPtr;
}

int main() {
    int size;
    cin >> size;
    int* arr = new int[size];
    for (int i = 0; i < size; i++) cin >> arr[i];
    int* result = findMax(arr, size);
    if (result) cout << *result;
    delete[] arr;
}

