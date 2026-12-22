#include <iostream>
using namespace std;

int main() {
    int a, b;
    char op;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> b;

    switch(op) {
        case '+':
            cout << "Answer = " << a + b;
            break;

        case '-':
            cout << "Answer = " << a - b;
            break;

        case '*':
            cout << "Answer = " << a * b;
            break;

        case '/':
            if (b != 0)
                cout << "Answer = " << (double)a / b;
            else
                cout << "Division by zero is not allowed";
            break;

        default:
            cout << "Invalid operator";
    }

    return 0;
}