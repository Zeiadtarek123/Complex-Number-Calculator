#include <bits/stdc++.h>

using namespace std;

class Complex {
private:
    double real;
    double imag;

public:
    Complex();
    Complex(double r, double i);

    Complex add(const Complex&) const;
    Complex sub(const Complex&) const;
    Complex mul(const Complex&) const;
    Complex div(const Complex&) const;
    double magnitude() const;

    void print() const;
    static bool parse(const string&, Complex&);
};