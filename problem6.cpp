#include <iostream>
using namespace std;
int Factorial(int n =1) {
    int factorial = 1;
    for (int i = 1; i <= n; i++) {
        factorial *= i;
    }
    return factorial;
}
int main() {
    int number;
    cout<<"Enter a number: ";
    cin>>number;

        cout<<"Factorial: "<<Factorial(number)<<endl;

    return 0;


}