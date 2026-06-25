#include <iostream>
using namespace std;

int main() {
    char op;
    double num1, num2;

    // Get user input for the operator
    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    // Get user input for two operands
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    // Perform calculation based on the operator
    switch(op) {
        case '+':
            cout << num1 << " + " << num2 << " = " << num1 + num2;
            break;
        case '-':
            cout << num1 << " - " << num2 << " = " << num1 - num2;
            break;
        case '*':
            cout << num1 << " * " << num2 << " = " << num1 * num2;
            break;
        case '/':
            if (num2 != 0)
                cout << num1 << " / " << num2 << " = " << num1 / num2;
            else
                cout << "Error! Division by zero is not allowed.";
            break;
        default:
            // Handle invalid operator input
            cout << "Error! Operator is not correct.";
            break;
    }

    return 0;
}
