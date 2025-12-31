#include <iostream>
using namespace std;

int main() {
    int marks[10];
    int total = 0;
    float average;

    cout << "Enter quiz marks of 10 students:\n";
    for (int i = 0; i < 10; i++) {
        cin >> marks[i];
        total += marks[i];  // accumulate total
    }

    average = total / 10.0;  // calculate average

    cout << "\nTotal marks = " << total << endl;
    cout << "Average marks = " << average << endl;

    return 0;
}

