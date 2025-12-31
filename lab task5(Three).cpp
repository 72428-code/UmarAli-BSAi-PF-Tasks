#include <iostream>
using namespace std;

int main() {
    // Outer loop for first digit
    for (int i = 1; i <= 4; i++) {
        // Inner loop for second digit
        for (int j = 1; j <= 4; j++) {
            cout << i << j << " ";
        }
        cout << endl;
    }
    return 0;
}

