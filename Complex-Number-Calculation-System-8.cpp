#include <bits/stdc++.h>
using namespace std;

class Complex
{
private:
    double real;
    double imaginary;

public:
    Complex(double r = 0.0, double i = 0.0) : real(r), imaginary(i) {}

    Complex operator+(const Complex &other) const
    {
        return Complex(this->real + other.real, this->imaginary + other.imaginary);
    }

    bool operator==(const Complex &other) const
    {
        return (this->real == other.real) && (this->imaginary == other.imaginary);
    }

    void display() const
    {
        cout << real << (imaginary >= 0 ? " + " : " - ")
             << (imaginary >= 0 ? imaginary : -imaginary) << "i";
    }
};

int main()
{
    Complex c1(5.0, 6.0);
    Complex c2(2.0, 8.0);
    Complex sum = c1 + c2;

    cout << "The Sum of the Complex Numbers ";
    c1.display();
    cout << " and ";
    c2.display();
    cout << " is: ";
    sum.display();
    cout << endl;

    if (c1 == c2)
    {
        cout << " The complex numbers are equal." << endl;
    }
    else
    {
        cout << " The complex numbers are not equal." << endl;
    }

    return 0;
}