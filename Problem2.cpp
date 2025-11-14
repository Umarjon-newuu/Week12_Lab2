#include <iostream>
using namespace std;

int even (const int*a, int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
if (*(a+i)%2 == 0) {
    count++;
        }
    }
return count;}

int main () {
    int n;
    cin>>n;
    int arr[n];
    for (int i=0; i<n; i++) {
        cin>>arr[i];
    }
cout << even(arr,n);
    return 0;
}
