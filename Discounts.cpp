#include <iostream>
#include <cstring>
using namespace std;

// Base Class
class Device
{
protected:
    char brand[50];
    int price;

public:
    void setData(char b[], int p)
    {
        strcpy(brand, b);
        price = p;
    }

    // Virtual Function
    virtual void calculateDiscount()
    {
        cout << "No Discount" << endl;
    }
};

// Derived Class Laptop
class Laptop : public Device
{
public:
    void calculateDiscount()
    {
        cout << "Laptop Brand : " << brand << endl;
        cout << "Discount : " << price * 10 / 100 << endl;
    }
};

// Derived Class Smartphone
class Smartphone : public Device
{
public:
    void calculateDiscount()
    {
        cout << "Smartphone Brand : " << brand << endl;
        cout << "Discount : " << price * 5 / 100 << endl;
    }
};

int main()
{
    // Create Objects
    Laptop l;
    Smartphone s;

    l.setData((char *)"Dell", 30000);
    s.setData((char *)"Asus", 50000);

    // Array of Device Pointers
    Device *d[2];

    d[0] = &l;
    d[1] = &s;

    // Demonstrate Polymorphism
    for (int i = 0; i < 2; i++)
    {
        d[i]->calculateDiscount();
        cout << endl;
    }

    return 0;
}
