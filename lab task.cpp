#include <iostream> 
using namespace std; 
 
int main() { 
    char grade; 
    cout << "Enter grade (A-F): "; 
    cin >> grade; 
 
    if (grade == 'A' || grade == 'a') 
        cout << "Test Score: >= 90" << endl; 
    else if (grade == 'B' || grade == 'b') 
        cout << "Test Score: 80 - 89" << endl; 
    else if (grade == 'C' || grade == 'c') 
        cout << "Test Score: 70 - 79" << endl; 
    else if (grade == 'D' || grade == 'd') 
        cout << "Test Score: 60 - 69" << endl; 
    else if (grade == 'F' || grade == 'f') 
        cout << "Test Score: Below 60" << endl; 
    else 
        cout << "Invalid grade entered." << endl; 
 
    return 0; 
} 

