#include <iostream>
using namespace std;

int main() {
    int choice;
    int num1, num2;

    do {
        cout << "\nPress 1 for +" << endl;
        cout << "Press 2 for -" << endl;
        cout << "Press 3 for *" << endl;
        cout << "Press 4 for /" << endl;
        cout << "Press 5 for %" << endl;
        cout << "Press 0 for exit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 5) {
            cout << "Enter the first number: ";
            cin >> num1;

            cout << "Enter the second number: ";
            cin >> num2;
        }

        switch (choice) {
            case 1:
                cout << "Addition of " << num1 << " and " << num2 << " is " << num1 + num2 << endl;
                break;

            case 2:
                cout << "Subtraction of " << num1 << " and " << num2 << " is " << num1 - num2 << endl;
                break;

            case 3:
                cout << "Multiplication of " << num1 << " and " << num2 << " is " << num1 * num2 << endl;
                break;

            case 4:
                if (num2 != 0)
                    cout << "Division of " << num1 << " and " << num2 << " is " << num1 / num2 << endl;
                else
                    cout << "Error: Division by zero!" << endl;
                break;

            case 5:
                if (num2 != 0)
                    cout << "Modulus of " << num1 << " and " << num2 << " is " << num1 % num2 << endl;
                else
                    cout << "Error: Modulus by zero!" << endl;
                break;

            case 0:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 0);

    return 0;
}