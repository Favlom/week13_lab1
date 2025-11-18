#include <iostream>
using namespace std;

int sum2D(int **m, int r, int c) {
    int sum = 0;
    int **rowPtr = m;
    int **rowEnd = m + r;

    while (rowPtr != rowEnd) {
        int* colPtr = *rowPtr;
        int* colEnd = colPtr + c;

        while (colPtr != colEnd) {
            sum += *colPtr;
            colPtr++;
        }
        rowPtr++;
    }
    return sum;
}

int main() {
    const int r = 3, c = 2;
    int row0[c], row1[c], row2[c];
    int* m[r] = {row0, row1, row2};

    cout << "Enter values for a 3x2 matrix: " << endl;

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cout << "Enter value for m[" << i << "][" << j << "]: ";
            cin >> m[i][j];
        }
    }

    cout << "\nThe entered matrix is:" << endl;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cout << m[i][j] << " ";
        }
        cout << endl;
    }

    int total = sum2D(m, r, c);
    cout << "The total sum of the matrix is: " << total << endl;

    return 0;
}
