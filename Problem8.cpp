#include <iostream>
#include <vector>
using namespace std;

vector<int> add1(vector<int> &v){
    int carry = 1;
    for(int i = 0; i < v.size(); i++){
        v[i] += carry;
        carry = v[i] / 10;
        v[i] %= 10;
    }
    if(carry > 0){
        v.push_back(carry);
    }
    return v;
}

int main(){
    vector<int> v;
    int t;
    while(cin >> t){
        v.push_back(t);
    }
    add1(v);
    int result = 0;
    for(int i = v.size() - 1; i >= 0; i--){
        result = result * 10 + v[i];
    }
    cout << result;
}