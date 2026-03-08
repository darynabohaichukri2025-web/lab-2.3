#include "Money.h"
#include <sstream>
#include <iomanip>

using namespace std;

void Money::SetHryvnias(long value)
{
    if (value >= 0)
        hryvnias = value;
    else
    {
        cout << "Error: hryvnias < 0\n";
        hryvnias = 0;
    }
}

void Money::SetKopecks(unsigned char value)
{
    if (value < 100)
        kopecks = value;
    else
    {
        cout << "Error: kopecks >= 100\n";
        kopecks = 0;
    }
}

Money::Money()
{
    hryvnias = 0;
    kopecks = 0;
}

Money::Money(long h, unsigned char k)
{
    SetHryvnias(h);
    SetKopecks(k);
}

Money::Money(const Money& m)
{
    hryvnias = m.hryvnias;
    kopecks = m.kopecks;
}

Money::operator string() const
{
    stringstream ss;
    ss << hryvnias << "," << setw(2) << setfill('0') << (int)kopecks;
    return ss.str();
}

Money& Money::operator=(const Money& m)
{
    hryvnias = m.hryvnias;
    kopecks = m.kopecks;
    return *this;
}

Money& Money::operator++()
{
    kopecks++;

    if (kopecks >= 100)
    {
        kopecks = 0;
        hryvnias++;
    }

    return *this;
}

Money& Money::operator--()
{
    if (kopecks == 0)
    {
        if (hryvnias > 0)
        {
            hryvnias--;
            kopecks = 99;
        }
    }
    else
        kopecks--;

    return *this;
}

Money Money::operator++(int)
{
    Money t(*this);
    ++(*this);
    return t;
}

Money Money::operator--(int)
{
    Money t(*this);
    --(*this);
    return t;
}

Money operator+(const Money& a, const Money& b)
{
    Money t;

    int k = a.kopecks + b.kopecks;

    t.hryvnias = a.hryvnias + b.hryvnias + k / 100;
    t.kopecks = k % 100;

    return t;
}

double operator/(const Money& a, const Money& b)
{
    long k1 = a.hryvnias * 100 + a.kopecks;
    long k2 = b.hryvnias * 100 + b.kopecks;

    if (k2 == 0)
        return 0;

    return (double)k1 / k2;
}

Money operator/(const Money& a, double d)
{
    Money t;

    if (d == 0)
        return t;

    long total = (long)((a.hryvnias * 100 + a.kopecks) / d);

    t.hryvnias = total / 100;
    t.kopecks = total % 100;

    return t;
}

ostream& operator<<(ostream& out, const Money& m)
{
    out << string(m) << endl;
    return out;
}

istream& operator>>(istream& in, Money& m)
{
    long h;
    int k;

    cout << "Hryvnias: "; in >> h;
    cout << "Kopecks: "; in >> k;

    m.SetHryvnias(h);
    m.SetKopecks(k);

    return in;
}