	/*
 * Task    : T2 - How much memory does each type use?
 * Name    : Parsa Naseer
 * Roll No : 2026-SE-30
 * Date    : 08-12-2026
 * Purpose : Print a table of data types and their sizes using sizeof.
 */
#include <iostream>
using namespace std;
int main()
{
    cout << "Data type\tBytes\tExample\n";
    cout << "---------\t-----\t-------\n";
    cout << "char\t\t" << sizeof(char) << "\t'A'\n";
    cout << "bool\t\t" << sizeof(bool) << "\ttrue\n";
    cout << "int\t\t" << sizeof(int) << "\t19\n";
    cout << "float\t\t" << sizeof(float) << "\t3.5f\n";
    cout << "double\t\t" << sizeof(double) << "\t3.14159\n";
    cout << "long long\t" << sizeof(long long) << "\t9000000000\n";
    return 0;
}
