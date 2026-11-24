#include<iostream>
using namespace std;

int reverse(int n){
    if(n < 10) return n;

    return reverse(n / 10) + (n%10) * 10;
}

int main(){
    int n;
    cin >> n;


    cout << reverse(n);

    return 0;
}