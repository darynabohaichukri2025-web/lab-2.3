#include <iostream>
#include "Money.h"

using namespace std;

int main()
{
    cout << "Size of Money = " << sizeof(Money) << endl;

#pragma pack(push,1)

    class MoneyPacked
    {
        long hryvnias;
        unsigned char kopecks;
    };

#pragma pack(pop)

    cout << "Size with pack(1) = " << sizeof(MoneyPacked) << endl;

    Money m1, m2(10, 50);

    cout << "\nInput m1:\n";
    cin >> m1;

    cout << "\nm1 = " << m1;
    cout << "m2 = " << m2;

    Money m3;

    m3 = m1 + m2;
    cout << "\nm1 + m2 = " << m3;

    cout << "\nm1 / m2 = " << m1 / m2 << endl;

    Money m4 = m1 / 2.5;
    cout << "m1 / 2.5 = " << m4;

    Money t;

    t = ++m2;
    cout << "\n++m2:\n";
    cout << "m2 = " << m2 << "t = " << t;

    t = m2++;
    cout << "\nm2++:\n";
    cout << "m2 = " << m2 << "t = " << t;

    t = --m2;
    cout << "\n--m2:\n";
    cout << "m2 = " << m2 << "t = " << t;

    t = m2--;
    cout << "\nm2--:\n";
    cout << "m2 = " << m2 << "t = " << t;

    Money arr[2] =
    {
        Money(5,30),
        Money(3,75)
    };

    cout << "\nArray:\n";

    for (int i = 0; i < 2; i++)
        cout << arr[i];

    cin.get();
    return 0;
}