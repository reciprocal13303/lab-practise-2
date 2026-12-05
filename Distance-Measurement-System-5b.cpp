#include <bits/stdc++.h>
using namespace std;

class Distance
{
private:
    int feet;
    double inches;

public:
    Distance(int f = 0, double in = 0.0) : feet(f), inches(in) {}

    friend bool operator<(const Distance& d1, const Distance& d2);
};

bool operator<(const Distance& d1, const Distance& d2) {
    double totalInches1 = (d1.feet * 12.0) + d1.inches;
    double totalInches2 = (d2.feet * 12.0) + d2.inches;
    return totalInches1 < totalInches2;
}
int main() 
{
    
    Distance d1(5, 8.5);
    Distance d2(6, 2.0);
    
    if (d1 < d2)
    {
        cout << " Distance 1 is shorter than Distance 2." << endl;
    } 
    
    else 
    {
        cout << " Distance 2 is shorter than or equal to Distance 1." << endl;
    }

return 0;
}
