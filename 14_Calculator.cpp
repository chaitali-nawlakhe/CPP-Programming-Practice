#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;

    cout << "Enter expression (example 10 + 5): ";
    cin >> a >> op >> b;

    switch (op) {
        case '+':
            cout << "Result = " << a + b;
            break;
        case '-':
            cout << "Result = " << a - b;
            break;
        case '*':
            cout << "Result = " << a * b;
            break;
        case '/':
            if (b != 0)
                cout << "Result = " << a / b;
            else
                cout << "Division by zero is not allowed";
            break;
        default:
            cout << "Invalid operator";
    }

    return 0;
}