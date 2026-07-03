#include <iostream>
#include <cstring>
using namespace std;

// Base Class
class Device
{
private:
    char brand[50];
    int powerConsumption;

public:
    // Set Function
    void setData(char b[], int p)
    {
        strcpy(brand, b);
        powerConsumption = p;
    }

    // Get Functions
    char* getBrand()
    {
        return brand;
    }

    int getPower()
    {
        return powerConsumption;
    }
};

// Derived Class Laptop
class Laptop : public Device
{
public:
    void displayLaptop()
    {
        cout << "Laptop Brand : " << getBrand() << endl;
        cout << "Power Consumption : " << getPower() << " W" << endl;
    }
};

// Derived Class Smartphone
class Smartphone : public Device
{
public:
    void displaySmartphone()
    {
        cout << "Smartphone Brand : " << getBrand() << endl;
        cout << "Power Consumption : " << getPower() << " W" << endl;
    }
};

int main()
{
    // Create Objects
    Laptop l;
    Smartphone s;

    // Set Data
    l.setData((char *)"Dell", 35);
    s.setData((char *)"Asus", 75);

    // Display Information
    cout << "Laptop Details" << endl;
    l.displayLaptop();

    cout << endl;

    cout << "Smartphone Details" << endl;
    s.displaySmartphone();

    return 0;
}
