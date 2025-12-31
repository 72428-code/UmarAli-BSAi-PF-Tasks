#include <iostream>
using namespace std;

int main() {
    int salary[6];

    cout << "Enter salaries of 6 employees:\n";
    cin >> salary[0];
    cin >> salary[1];
    cin >> salary[2];
    cin >> salary[3];
    cin >> salary[4];
    cin >> salary[5];

    cout << "\nSalaries are:\n";
    cout << salary[0] << endl;
    cout << salary[1] << endl;
    cout << salary[2] << endl;
    cout << salary[3] << endl;
    cout << salary[4] << endl;
    cout << salary[5] << endl;

    return 0;
}

