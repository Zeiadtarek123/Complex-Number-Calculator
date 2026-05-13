#include "Complex.h"
#include<bits/stdc++.h>

using namespace std;

int main(int argc, char* argv[]) {
    if (argc < 3) {
        cout << "ERROR: Invalid arguments" << endl;
        return 1;
    }

    string op = argv[1];
    Complex c1, c2;

    if (op == "magnitude") {
        if (argc != 3) {
            cout << "ERROR: Invalid arguments" << endl;
            return 1;
        }
        if (!Complex::parse(argv[2], c1)) {
            cout << "ERROR: Invalid complex number" << endl;
            return 1;
        }
        cout << fixed << setprecision(6) << c1.magnitude() << endl;
        return 0;
    }

    if (argc != 4) {
        cout << "ERROR: Invalid arguments" << endl;
        return 1;
    }

    if (!Complex::parse(argv[2], c1) || !Complex::parse(argv[3], c2)) {
        cout << "ERROR: Invalid complex number" << endl;
        return 1;
    }

    if (op == "add") {
        c1.add(c2).print();
    } else if (op == "sub") {
        c1.sub(c2).print();
    } else if (op == "mul") {
        c1.mul(c2).print();
    } else if (op == "div") {
        if (c2.magnitude() == 0) {
            cout << "ERROR: Division by zero" << endl;
            return 1;
        }
        c1.div(c2).print();
    } else {
        cout << "ERROR: Unknown operation" << endl;
        return 1;
    }

    return 0;
}