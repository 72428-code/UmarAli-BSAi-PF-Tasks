#include <iostream>
#include <cmath>
#include <string>
using namespace std;

// Function declarations
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
double power(double a, double b);

void userPanel();
void adminPanel();

int main() {
    int choice;
    do {
        cout << "\n=== Main Menu ===\n";
        cout << "1. User Panel\n";
        cout << "2. Admin Panel\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: userPanel(); break;
            case 2: adminPanel(); break;
            case 3: cout << "Exiting program...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 3);

    return 0;
}

// ---------------- USER PANEL ----------------
void userPanel() {
    double num1, num2;
    char choice;

    do {
        cout << "\n--- User Panel (Calculator) ---\n";
        cout << "+ : Addition\n";
        cout << "- : Subtraction\n";
        cout << "* : Multiplication\n";
        cout << "/ : Division\n";
        cout << "p : Power\n";
        cout << "q : Back to Main Menu\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 'q') break;

        cout << "Enter first number: ";
        cin >> num1;
        cout << "Enter second number: ";
        cin >> num2;

        switch (choice) {
            case '+': cout << "Result = " << add(num1, num2) << endl; break;
            case '-': cout << "Result = " << subtract(num1, num2) << endl; break;
            case '*': cout << "Result = " << multiply(num1, num2) << endl; break;
            case '/':
                if (num2 == 0) cout << "Error: Division by zero!\n";
                else cout << "Result = " << divide(num1, num2) << endl;
                break;
            case 'p': cout << "Result = " << power(num1, num2) << endl; break;
            default: cout << "Invalid choice!\n";
        }
    } while (true);
}

// ---------------- ADMIN PANEL ----------------
void adminPanel() {
    string password;
    const string adminPass = "admin123";
    int attempts = 0;

    while (attempts < 3) {
        cout << "Enter Admin Password: ";
        cin >> password;

        if (password == adminPass) {
            int choice;
            do {
                cout << "\n--- Admin Panel ---\n";
                cout << "1. View System Info\n";
                cout << "2. Reset Settings\n";
                cout << "3. Back to Main Menu\n";
                cout << "Enter choice: ";
                cin >> choice;

                switch (choice) {
                    case 1: cout << "System running smoothly...\n"; break;
                    case 2: cout << "Settings reset!\n"; break;
                    case 3: cout << "Returning to Main Menu...\n"; break;
                    default: cout << "Invalid choice!\n";
                }
            } while (choice != 3);
            return;
        } else {
            cout << "Incorrect password!\n";
            attempts++;
        }
    }
    cout << "Too many failed attempts. Returning to Main Menu...\n";
}

// ---------------- FUNCTIONS ----------------
double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }
double power(double a, double b) { return pow(a, b); }

