#include <iostream>
using namespace std;

int main() {
    float length, width, height, volume;

    cout << "Enter length of cube: ";
    cin >> length;
    cout << "Enter width of cube: ";
    cin >> width;
    cout << "Enter height of cube: ";
    cin >> height;

    volume = length * width * height;  // Formula
    cout << "Volume of cube = " << volume << endl;

    return 0;
}
