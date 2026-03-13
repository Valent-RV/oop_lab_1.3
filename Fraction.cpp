#include "Fraction.h"
#include <iostream>
#include <sstream>

using namespace std;

bool Fraction::SetWhole(long value)
{
    whole = value;
    return true;
}

bool Fraction::SetFrac(unsigned short value)
{
    if (value <= 999)
    {
        frac = value;
        return true;
    }
    else
    {
        frac = 0;
        return false;
    }
}

bool Fraction::Init(long w, unsigned short f)
{
    return SetWhole(w) && SetFrac(f);
}

void Fraction::Read()
{
    long w;
    unsigned short f;

    do
    {
        cout << "Whole part: ";
        cin >> w;

        cout << "Fraction part: ";
        cin >> f;

    } while (!Init(w, f));
}

void Fraction::Display() const
{
    cout << toString() << endl;
}

string Fraction::toString() const
{
    stringstream sout;
    sout << whole << "." << frac;
    return sout.str();
}

Fraction Fraction::Subtract(Fraction b)
{
    Fraction result;

    double aVal = whole + frac / 1000.0;
    double bVal = b.whole + b.frac / 1000.0;

    double res = aVal - bVal;

    result.whole = (long)res;
    result.frac = (unsigned short)((res - result.whole) * 1000);

    return result;
}

bool Fraction::IsEqual(Fraction b)
{
    return whole == b.whole && frac == b.frac;
}

bool Fraction::IsGreater(Fraction b)
{
    double aVal = whole + frac / 1000.0;
    double bVal = b.whole + b.frac / 1000.0;

    return aVal > bVal;
}

bool Fraction::IsLess(Fraction b)
{
    double aVal = whole + frac / 1000.0;
    double bVal = b.whole + b.frac / 1000.0;

    return aVal < bVal;
}