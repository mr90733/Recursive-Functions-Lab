#include <iostream>

#include "timer.hpp"

#include <string>



using namespace std;

double harmonic(int n)

{
    if (n == 1)

    {
        return 1.0;
    }

    return harmonic(n - 1) + (1.0 / n);
}

bool Palindrome(const string& text)

{
    if (text.length() <= 1)

    {
        return true;
    }

    if (text[0] != text[text.length() - 1])

    {
        return false;
    }

    return Palindrome(text.substr(1, text.length() - 2));
}

void Triangle(int n)

{
    if (n == 0)

    {
        return;
    }

    Triangle(n - 1);

    for (int i = 0; i < n; i++)

    {
        cout << "*";
    }

    cout << endl;
}