#include <bits/stdc++.h>
using namespace std;

class SmartDevice
{
public:
    virtual void turnOn()
    {
        cout << "Turning on the smart device." << endl;
    }
};

class SmartLight : public SmartDevice
{
public:
    void turnOn() override
    {
        cout << "Turning on the smart light." << endl;
    }
};

class SmartFan : public SmartDevice
{
public:
    void turnOn() override
    {
        cout << "Turning on the smart fan." << endl;
    }
};

int main()
{
    SmartDevice *device1 = new SmartLight();
    SmartDevice *device2 = new SmartFan();

    device1->turnOn();
    device2->turnOn();

    delete device1;
    delete device2;

    return 0;
}