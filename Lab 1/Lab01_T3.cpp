#include <iostream>
using namespace std; // BUG 1: Added missing semicolon

int main()
{
    cout << "Welcome to the lab!" << endl; // BUG 2: Added missing semicolon
    cout << "Today we learn \"C++\"." << endl; // BUG 3: Changed Cout to cout
    cout << "Files are in C:\\Lab01" << endl; // BUG 4: Added extra backslash
    cout << "Bye!" << endl; // BUG 5: Added missing quotation mark
    return 0;
}
