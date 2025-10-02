#include <iostream>
using namespace std;
void displayEven(int number) {
    int rev =0;
    int temp = number;
    while (temp>0) {
        rev = rev*10 + temp%10;
        temp /= 10;
    }
    while (rev>0) {
        int d = rev%10;
        if(d%2==0) {
            cout<<d<<" ";
        }
        rev /=10;
    }
}
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout << "Even numbers: ";
    displayEven(n);
    cout<<endl;
    return 0;



}