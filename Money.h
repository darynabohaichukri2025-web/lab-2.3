
#pragma once
#include <iostream>
#include <string>

using namespace std;

class Money
{
private:
    long hryvnias;
    unsigned char kopecks;

public:

    long GetHryvnias() const { return hryvnias; }
    unsigned char GetKopecks() const { return kopecks; }

    void SetHryvnias(long value);
    void SetKopecks(unsigned char value);

    Money();
    Money(long, unsigned char);
    Money(const Money&);

    operator string() const;

    Money& operator = (const Money&);

    Money& operator ++();     // префіксний
    Money& operator --();

    Money operator ++(int);   // постфіксний
    Money operator --(int);

    friend Money operator + (const Money&, const Money&);
    friend double operator / (const Money&, const Money&);
    friend Money operator / (const Money&, double);

    friend ostream& operator << (ostream&, const Money&);
    friend istream& operator >> (istream&, Money&);
};