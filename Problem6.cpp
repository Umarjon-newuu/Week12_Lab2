#include <iostream>
using namespace std;

bool isin(const int* arr1, const int* arr2, int size1, int size2){
    const int *p1 = arr1;
    const int *p2 = arr2;

    for(int i = 0; i < size1; i++){
        bool found = false;
        for(int j = 0; j < size2; j++){
            if(*(p1 + i) == *(p2 + j)){
                found = true;
                break;
            }
        }
        if(!found) return false;
    }
    return true;
}

int main(){
    int n1, n2;
    cin >> n1;
    int arr1[n1];
    for(int i = 0; i < n1; i++){
        cin >> arr1[i];
    }
    cin >> n2;
    int arr2[n2];
    for(int i = 0; i < n2; i++){
        cin >> arr2[i];
    }
    cout << isin(arr1, arr2, n1, n2);
}