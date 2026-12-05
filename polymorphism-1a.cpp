#include <bits/stdc++.h>
using namespace std;

class ResultCalculator
{
public:
    int calculateTotal(int a, int b)
    {
        return a + b;
    }

    int calculateTotal(int a, int b, int c)
    {
        return a + b + c;
    }

    double calculateTotal(double a, double b)
    {
        return a + b;
    }
};

int main()
{
    ResultCalculator calculator;

    int total1 = calculator.calculateTotal(65, 75);
    cout << "Total (2 integers): " << total1 << endl;

    int total2 = calculator.calculateTotal(78, 85, 90);
    cout << "Total (3 integers): " << total2 << endl;

    double total3 = calculator.calculateTotal(59.5, 79.5);
    cout << "Total (2 doubles): " << total3 << endl;

    return 0;
}
