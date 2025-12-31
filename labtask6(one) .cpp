#include <iostream>
using namespace std;

int main() {
    int num;

    do {
        cout << "Enter a number (-1 to quit): ";
        cin >> num;

        if (num != -1) {
            cout << "You entered: " << num << endl;
        }

    } while (num != -1);

    cout << "End of Program!" << endl;

    return 0;
}

