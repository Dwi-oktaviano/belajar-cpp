#include <iostream> 

using namespace std;

#include <iostream>
using namespace std;

enum nama_zodiak {capricorn, aquarius, taurus, pisces, varies, cancer, gemini, libra, scorpio, sagitarius};

int main()
{
    nama_zodiak var1;

    var1 = capricorn;
    cout << var1 << endl;

    var1 = scorpio;
    cout << var1 << endl;

    var1 = cancer;
    cout << var1 << endl;

    var1 = taurus;
    cout << var1 << endl;

    return 0;
}

