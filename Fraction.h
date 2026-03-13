#pragma once
#include <string>

class Fraction
{
private:
    long whole;            // ціла частина
    unsigned short frac;   // дробова частина

public:
    long GetWhole() const { return whole; }
    unsigned short GetFrac() const { return frac; }

    bool SetWhole(long value);
    bool SetFrac(unsigned short value);

    bool Init(long w, unsigned short f);

    void Read();
    void Display() const;

    std::string toString() const;

    // розвʼязування
    Fraction Subtract(Fraction b);

    // порівняння
    bool IsEqual(Fraction b);
    bool IsGreater(Fraction b);
    bool IsLess(Fraction b);
};