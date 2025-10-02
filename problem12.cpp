#include <iostream>
using namespace std;
int cubeOfDigits( int number) {
    int sum = 0;
    while (number>0) {
        int d = number%10;
        sum += d * d * d;
        number /= 10;

    }
    return sum;
}
void isArmstrong(int sum, int number) {
    if (sum == number)
        cout<<number <<" is Armstrong number"<<endl;
    else
        cout<<number <<" is not Armstrong number"<<endl;
}
int main() {

    int number;
    cout<<"Enter a number: ";
    cin>>number;
    int result = cubeOfDigits(number);
    isArmstrong(result, number);
    return 0;


}