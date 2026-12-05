#include <bits/stdc++.h>
using namespace std;
class Vehicle
{
public:
    virtual void calculateRent()
    {
        cout << "Vehicle: Calculating base rental cost..." << endl;
    }
    virtual ~Vehicle() {}
};

class Car : public Vehicle
{
private:
    double dailyRate;
    int days;

public:
    Car(double rate, int d) : dailyRate(rate), days(d) {}

    void calculateRent() override
    {
        cout << "Car Rental Cost (" << days << " days for Tk " << dailyRate
             << "/day): Tk " << (dailyRate * days) << endl;
    }
};

class Motorcycle : public Vehicle
{
private:
    double hourlyRate;
    int hours;

public:
    Motorcycle(double rate, int h) : hourlyRate(rate), hours(h) {}

    void calculateRent() override
    {
        cout << "Motorcycle Rental Cost (" << hours << " hours for Tk " << hourlyRate
             << "/hr): Tk " << (hourlyRate * hours) << endl;
    }
};
int main()
{

    Vehicle *vehiclePtr = nullptr;
    Car car(2000.0, 4);
    Motorcycle bike(550.5, 6);

    vehiclePtr = &car;
    vehiclePtr->calculateRent();

    vehiclePtr = &bike;
    vehiclePtr->calculateRent();
}