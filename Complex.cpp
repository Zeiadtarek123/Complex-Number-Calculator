#include "Complex.h"
#include<bits/stdc++.h>

using namespace std;

Complex::Complex() : real(0), imag(0) {}
Complex::Complex(double r, double i) : real(r), imag(i) {}

Complex Complex::add(const Complex& other) const {
    return Complex(real + other.real, imag + other.imag);
}

Complex Complex::sub(const Complex& other) const {
    return Complex(real - other.real, imag - other.imag);
}

Complex Complex::mul(const Complex& other) const {
    return Complex(real * other.real - imag * other.imag, 
                   real * other.imag + imag * other.real);
}

Complex Complex::div(const Complex& other) const {
    double denominator = pow(other.real, 2) + pow(other.imag, 2);
    double r = (real * other.real + imag * other.imag) / denominator;
    double i = (imag * other.real - real * other.imag) / denominator;
    return Complex(r, i);
}

double Complex::magnitude() const {
    return sqrt(pow(real, 2) + pow(imag, 2));
}

void Complex::print() const {
    cout << fixed << setprecision(6) << real;
    if (imag >= 0) cout << "+";
    cout << imag << "i" << endl;
}

bool Complex::parse(const string& input, Complex& result) {
    size_t i_pos = input.find('i');
    if (i_pos == string::npos || i_pos != input.length() - 1) return false;

    size_t op_pos = input.find_last_of("+-");
    if (op_pos == string::npos || op_pos == 0) return false;

    try {
        string r_str = input.substr(0, op_pos);
        string i_str = input.substr(op_pos, i_pos - op_pos);
        
        result.real = stod(r_str);
        result.imag = stod(i_str);
        return true;
    } catch (...)/*to handle all exceptions*/ {
        return false;
    }
}