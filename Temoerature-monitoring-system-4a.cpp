
#include <bits/stdc++.h>
using namespace std;

class Temperature
{
private:
    double value;

public:
    Temperature(double temp)
    {
        value = temp;
    }

    Temperature operator-() const
    {
        return Temperature(-value);
    }

    double getValue() const
    {
        return value;
    }
};

int main()
{
    cout << "Temperature Monitoring System" << endl;
    Temperature temp1(45.5);

    Temperature temp2 = -temp1;

    cout << "Original Temperature: "
         << temp1.getValue() << endl;

    cout << "Modified Temperature: "
         << temp2.getValue() << endl;

    return 0;
}
