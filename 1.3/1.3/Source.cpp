#include <iostream>
#include "LongLong.h"
using namespace std;

int main()
{
    cout << "=== LongLong Demo ===" << endl;

    LongLong a, b;

    cout << "First LongLong number" << endl;
    a.Read();

    cout << "Second LongLong number" << endl;
    b.Read();

    cout << "\nFirst number: ";
    a.Display();

    cout << "Second number: ";
    b.Display();

    // Віднімання
    LongLong diff = a - b;
    cout << "\nA - B = ";
    diff.Display();

    // Ділення
    LongLong div = a / b;
    cout << "A / B = ";
    div.Display();

    // Порівняння
    cout << "\nComparisons:" << endl;
    if (a <= b) cout << "A <= B" << endl; else cout << "A > B" << endl;
    if (a == b) cout << "A == B" << endl; else cout << "A != B" << endl;
    if (a != b) cout << "A != B" << endl; else cout << "A == B" << endl;

    return 0;
}