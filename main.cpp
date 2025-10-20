#include <iostream>
#include <cmath>
#include <string>
using namespace std;

double karatsuba(double x, double y) {
    if (abs(x) < 10 || abs(y) < 10)
        return x * y;


    // кількість цифр
    int n = max(to_string((long long)abs(x)).size(), //перетворює в ціле число, потім в стрінг і бере більшу цифру
                to_string((long long)abs(y)).size());
    int half = n / 2;

    //  ділення чисел на частини
    double pow10 = pow(10, half);
    double a = floor(x / pow10);
    double b = x - a * pow10;
    double c = floor(y / pow10);
    double d = y - c * pow10;

    double D0 = karatsuba(b, d);
    double D1 = karatsuba(a, c);
    double D2 = karatsuba(a + b, c + d);

    return D1 * pow10 * pow10 + (D2 - D1 - D0) * pow10 + D0;
}

void multiplyComplex(double a, double b, double c, double d, double &r, double &s) {
    double ac = karatsuba(a, c);
    double bd = karatsuba(b, d);
    double ad_plus_bc = karatsuba(a + b, c + d) - ac - bd;

    r = ac - bd;
    s = ad_plus_bc;
}

#ifndef TEST_MODE
int main() {
    double a, b, c, d;
    cout << "Введіть a, b, c, d: ";
    cin >> a >> b >> c >> d;

    double r, s;
    multiplyComplex(a, b, c, d, r, s);

    cout << "\nРезультат множення:\n";
    cout << "(" << a << " + " << b << "i) * (" << c << " + " << d << "i) = ";
    cout << "(" << r << ") + i*(" << s << ")\n";
    return 0;
}
#endif