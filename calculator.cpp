#include <iostream>

using namespace std;

double add(double a, double b) {
    return a + b;
}

double sub(double a, double b) {
    return a - b;
}

double mul(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}

int main() {
    double a, b;
    char op;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Enter operation (+, -, *, /): ";
    cin >> op;

    if (op == '+')
        cout << "Result: " << add(a, b);
    else if (op == '-')
        cout << "Result: " << sub(a, b);
    else if (op == '*')
        cout << "Result: " << mul(a, b);
    else if (op == '/') {
        if (b != 0)
            cout << "Result: " << divide(a, b);
        else
            cout << "Error: division by zero";
    } else {
        cout << "Unknown operation";
    }

    return 0;
}
