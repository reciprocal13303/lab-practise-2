#include <bits/stdc++.h>
using namespace std;

class DiscountCalculator
{
    public:
    double calculateDiscount(double price)
    {
        return price * 0.10;
    }

    double calculateDiscount(double price, double discountPercentage)
    {
        return price * (discountPercentage / 100.0);
    }

    double calculateDiscount(double price, double discountPercentage, double couponValue)
    {
        return (price * (discountPercentage / 100.0)) - couponValue;

    }
};

int main()
{
    DiscountCalculator calculator;

    double discount1 = calculator.calculateDiscount(750.0);
    cout << "Product Discount (10% of price): " << discount1 << endl;

    double discount2 = calculator.calculateDiscount(1250.0, 25.0);
    cout << "Product Discount (25% of price): " << discount2 << endl;

    double discount3 = calculator.calculateDiscount(2500.0, 30.0, 10.0);
    cout << "Product Discount (30% of price with 10tk coupon): " << discount3 << endl;

    return 0;
}