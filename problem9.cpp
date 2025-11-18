#include <iostream>
using namespace std;

void avg(const double* arr, int size, double* result) {
    double sum = 0.0;
    const double* end = arr + size;

    while (arr < end) {
        sum += *arr;
        arr++;
    }

    *result = sum / size;
}

int main() {
    int size;
    cin >> size;

    double* arr = new double[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    double average;
    avg(arr, size, &average);

    cout << average << endl;

    delete[] arr;
    return 0;
}