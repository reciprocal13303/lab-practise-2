#include <bits/stdc++.h>
using namespace std;

class Product
{
    private:
        string productName;
        double Price;
        public:
        Product(string name, double p) : productName(name), Price(p) {}

        double operator-(const Product& other) const
        {
            return this->Price - other.Price;
        }
        string getName() const
        {
            return productName;
        }
        double getPrice() const
        {
            return Price;
        }
};
int main()
{
    Product product1("Laptop", 25000.0);
    Product product2("Smartphone", 15000.0);
    double priceDifference = product1 - product2;
    cout << "Price difference between " << product1.getName() << " and " <<product2.getName() << " is: Tk  " << priceDifference << endl;
    return 0;
}