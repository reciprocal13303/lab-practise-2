#include <bits/stdc++.h>
using namespace std;

class Number
{
private:
    int value;

public:
    Number(int v = 0) : value(v) {}

    int getValue() const
    {
        return value;
    }

    friend Number operator+(const Number &obj, int num);
    friend Number operator-(int num, const Number &obj);
};

Number operator+(const Number &obj, int num)
{
    return Number(obj.value + num);
}

Number operator-(int num, const Number &obj)
{
    return Number(num - obj.value);
}
int main()
{
    Number obj1, obj2(45);
    obj1 = obj2 + 100;
    cout << "200 + obj2 = " << obj1.getValue() << endl;

    obj1 = 200 - obj2;
    cout << "200 - obj2 = " << obj1.getValue() << endl;
    return 0;
}