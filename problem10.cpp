#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* aPtr = a;
    const int* bPtr = b;
    const int* aEnd = a + n;
    const int* bEnd = b + m;
    
    while (aPtr < aEnd && bPtr < bEnd) {
        if (*aPtr < *bPtr) {
            *out = *aPtr;
            aPtr++;
        } else {
            *out = *bPtr;
            bPtr++;
        }
        out++;
    }
    while (aPtr < aEnd) {
        *out = *aPtr;
        aPtr++;
        out++;
    }
    while (bPtr < bEnd) {
        *out = *bPtr;
        bPtr++;
        out++;
    }
}


int main() {
    int n, m;
    
    cin >> n;
    int* a = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    cin >> m;
    int* b = new int[m];
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }
    
    int* out = new int[n + m];
    
    mergeSorted(a, n, b, m, out);
    
    for (int i = 0; i < n + m; i++) {
        cout << out[i] << " ";
    }
    cout << endl;
    
    delete[] a;
    delete[] b;
    delete[] out;
    
    return 0;
}