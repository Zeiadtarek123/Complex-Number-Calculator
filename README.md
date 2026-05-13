# Complex Number Calculator

## Overview
A command-line C++ application that performs arithmetic operations on complex numbers. It is built using Object-Oriented Programming (OOP) principles, featuring a dedicated `Complex` class.

## Features
* **Operations:** Addition, subtraction, multiplication, division, and magnitude.
* **Precision:** Outputs real and imaginary parts to exactly 6 decimal places.
* **OOP Design:** Utilizes encapsulated data members and operation methods.
* **Error Handling:** Robust validation for arguments, formatting, and division by zero.

## Compilation
Compile using a C++17 compatible compiler:
```bash
g++ -std=c++17 main.cpp Complex.cpp -o calc
```

## Usage
The calculator operates strictly via command-line arguments. Complex numbers must be formatted exactly as `a+bi` or `a-bi`.

**General Operations:**
```bash
./calc <operation> <complex1> <complex2>
```
*(For Windows systems, execute `calc.exe`)*

**Magnitude Operation:**
```bash
./calc magnitude <complex1>
```

### Supported Operations
* `add`: c1+c2
* `sub`: c1-c2
* `mul`: c1*c2
* `div`: c1/c2
* `magnitude`: |c1|

## Examples
```bash
# Addition
./calc add 3+4i 1+2i
# Output: 4.000000+6.000000i

# Multiplication
./calc mul 3+2i 1+4i
# Output: -5.000000+14.000000i

# Magnitude
./calc magnitude 3+4i
# Output: 5.000000
```

## Error Codes
* `ERROR: Invalid arguments`
* `ERROR: Invalid complex number`
* `ERROR: Unknown operation`
* `ERROR: Division by zero`

---
**Author:** Ziad tarek
Computer and Systems Engineering | Ain Shams University
