#include <iostream>

#include "vector2.h"

int main() {
    using namespace std;

    vector2 a(2.f, 2.f);
    vector2 b(1.f, 3.f);
    vector2 c;
    cout << a << " + " << b << " = " << a + b << "\n";
    cout << a << " - " << b << " = " << a - b << "\n";
    cout << a << " * " << b << " = " << a * b << "\n";
    cout << a << " / " << b << " = " << a / b << "\n";
    cout << b << " * " << 2 << " = " << b * 2 << "\n";
    cout << "length of b is " << b.get_length() << "\n";
    cout << "vector c is " << c << "\n";
    cout << "normalised b length is " << b.normalise().get_length();
}
