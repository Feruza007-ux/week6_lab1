#include <iostream>
using namespace std;

    int sum(int a, int b) {
        return a + b;
    }
    int subtrac(int a, int b) {
        return a - b;
    }
    int product(int a, int b) {
        return a * b;
    }
    double division(int a, int b) {
        return(double) a / b;
    }
int main() {
        int num1, num2;
        cout<<"Enter 2 numbers: ";
        cin >> num1 >> num2;
        cout << "Sum= " << sum(num1, num2) << endl;
        cout << "Subtract = " << subtrac(num1, num2) << endl;
        cout << "Product = " << product(num1, num2) << endl;
        cout << "Division = " << division(num1, num2) << endl;
        return 0;
    }


