#include<iostream>
using namespace std;
int main(){
    int Num;
    int even_ = 0;
    int odd_ = 0;
    cout << "Enter an integer: ";
    cin >> Num;
    while (Num != 0) {
        if (Num % 2 == 0) {
            even_++;
        } else {
            odd_++;
        }
        cout << "Enter an integer: ";
        cin >> Num;
    }
    cout << "#Even numbers = " << even_ << endl;
    cout << "#Odd numbers = " << odd_;
    return 0;
}