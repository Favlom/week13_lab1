#include <iostream>
using namespace std;

void set(int** p) {
    **p = 100;
}

int main() {
    int num;
    int input;
    cin >> input;

    int* ptr = &num;
    set(&ptr);

    cout << num <<endl;

    return 0;
}