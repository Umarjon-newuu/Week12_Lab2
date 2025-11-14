#include <iostream>
using namespace std;

int main () {
    const int size = 10;
    double *ptr, arr [size];
    ptr=arr;
    cout << " enter 10 grades: ";
    while (ptr < arr + size) {
        cin >> *(ptr++);
    }
ptr--;
    while (ptr >= arr) {
        cout << *(ptr--);
    }
}