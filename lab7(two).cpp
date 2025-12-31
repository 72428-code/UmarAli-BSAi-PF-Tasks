#include <iostream>
using namespace std;

int main() {
    int salary[6];

    cout << "Enter salaries of 6 employees:\n";
    for (int i = 0; i < 6; i++) {
        cin >> salary[i];
    }

    cout << "\nSalaries are:\n";
    for (int i = 0; i < 6; i++) {
        cout << salary[i] << endl;
    }

    return 0;
}

