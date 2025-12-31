#include <iostream>
using namespace std;

int main() {
    // Outer loop controls rows
    for (int row = 5; row >= 1; row--) {
        // Inner loop prints stars
        for (int col = 1; col <= row; col++) {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}

