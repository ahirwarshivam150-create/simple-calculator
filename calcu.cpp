#include <iostream>
#include <fstream>
using namespace std;

int main() {
    double num1, num2, result;
    int choice;

    ofstream history("history.txt", ios::app); // file append mode

    while (true) {
        cout << "\n===== Simple Calculator =====\n";
        cout << "1. Addition (+)\n";
        cout << "2. Subtraction (-)\n";
        cout << "3. Multiplication (*)\n";
        cout << "4. Division (/)\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 5) {
            cout << "Exiting calculator... Goodbye!\n";
            break;
        }

        cout << "Enter first number: ";
        cin >> num1;
        cout << "Enter second number: ";
        cin >> num2;

        switch (choice) {
        case 1:
            result = num1 + num2;
            cout << "Result = " << result << endl;
            history << num1 << " + " << num2 << " = " << result << endl;
            break;

        case 2:
            result = num1 - num2;
            cout << "Result = " << result << endl;
            history << num1 << " - " << num2 << " = " << result << endl;
            break;

        case 3:
            result = num1 * num2;
            cout << "Result = " << result << endl;
            history << num1 << " * " << num2 << " = " << result << endl;
            break;

        case 4:
            if (num2 == 0) {
                cout << "Error: Cannot divide by zero!\n";
                history << num1 << " / " << num2 << " = ERROR (Division by zero)\n";
            } else {
                result = num1 / num2;
                cout << "Result = " << result << endl;
                history << num1 << " / " << num2 << " = " << result << endl;
            }
            break;

        default:
            cout << "Invalid choice! Please try again.\n";
        }
    }

    history.close();
    return 0;
}