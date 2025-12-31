#include <iostream>
using namespace std;

int main() {
    int row = 1;

    // Outer loop using do-while (rows)
    do {
        int col = 1;

        // Inner loop using while (columns)
        while (col <= 5) {
            cout << "*";
            col++;
        }

        cout << endl;  // move to next row
        row++;

    } while (row <= 5);

    return 0;
}

