#include <iostream>
using namespace std;

int main() {
    // Outer loop for rows
    for (int row = 0; row < 5; row++) {
        // Inner loop for columns (A to E)
        for (char ch = 'A'; ch <= 'E'; ch++) {
            cout << ch << " ";
        }
        cout << endl; // Move to next row
    }
    return 0;
}

