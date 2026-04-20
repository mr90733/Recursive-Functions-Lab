#include <iostream>

#include "src/timer.hpp"

using namespace std;

int main()

{
    int number;

    string word;

    cout << "Enter a number: ";

    cin >> number;

    cout << "Harmonic result: " << harmonic(number) << endl;

    cout << endl;

    cout << "Enter a word: ";

    cin >> word;

    if (Palindrome(word))

    {
        cout << "It's a palindrome" << endl;
    }

    else

    {
        cout << "I's not a palindrome" << endl;
    }

    cout << endl;

    cout << "Triangle size: ";

    cin >> number;

    Triangle(number);

    return 0;
}