#include <iostream>
#include "Fraction.h"

using namespace std;

int main()
{
    Fraction a, b, c;

    cout << "Enter fraction A:" << endl;
    a.Read();

    cout << "Enter fraction B:" << endl;
    b.Read();

    cout << endl;

    cout << "A = ";
    a.Display();

    cout << "B = ";
    b.Display();

    cout << endl;

    c = a.Subtract(b);

    cout << "A - B = ";
    c.Display();

    cout << endl;

    if (a.IsEqual(b))
        cout << "A = B" << endl;
    else if (a.IsGreater(b))
        cout << "A > B" << endl;
    else
        cout << "A < B" << endl;

    return 0;
}