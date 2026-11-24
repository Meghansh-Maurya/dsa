#include<iostream>
using namespace std;

bool palindrome_check(string number, int i, int j){
    if(i >= j) return true;

    if(number[i] != number[j]) return false;

    return palindrome_check(number, ++i, --j);
}

int main(){
    string num;

    cin >> num;

    cout << palindrome_check(num, 0, num.size()-1);

    return 0;
}