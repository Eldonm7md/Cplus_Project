/*
#include <iostream>
#include <string>
using namespace std;

int ReadPostiveNumber(string Message) {
    int Number;

    do {
        cout << Message << endl;
        cin >> Number;
    } while (Number < 0);

    return Number;
}

int Factorial(int Number) {
    int fact = 1;

    for (int i = Number; i >= 1; i--) {
        fact *= i;
    }

    return fact;
}

int main() {
    cout << "The Factorial of N is : "
        << Factorial(ReadPostiveNumber("Enter N : "))
        << endl;

    return 0;
}
*/