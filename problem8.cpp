#include <iostream>
using namespace std;

void reverseArr(int** arr, int size) {
    int* start = *arr;
    int* end = *arr + size - 1;
    
    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        
        start++;
        end--;
    }
}

int main() {
    int size;
    cin >> size;
    
    int* arr = new int[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    
    reverseArr(&arr, size);
    
    for (int i = 0; i < size; i++) {
        cout << arr[i];
    }
    cout << endl;
    
    delete[] arr;
    return 0;
}