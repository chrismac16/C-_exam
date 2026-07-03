#include <iostream>
using namespace std;

// Abstract Class
class Animal
{
public:
    // Pure Virtual Functions
    virtual void makeSound() = 0;
    virtual void move() = 0;
};

// Derived Class Lion
class Lion : public Animal
{
public:
    void makeSound()
    {
        cout << "Lion Roars" << endl;
    }

    void move()
    {
        cout << "Lion Runs" << endl;
    }
};

// Derived Class Fish
class Fish : public Animal
{
public:
    void makeSound()
    {
        cout << "Fish Makes Bubble Sound" << endl;
    }

    void move()
    {
        cout << "Fish Swims" << endl;
    }
};

int main()
{
    // Create Objects
    Lion l;
    Fish f;

    // Array of Animal Pointers
    Animal *a[2];

    a[0] = &l;
    a[1] = &f;

    // Demonstrate Polymorphism
    for (int i = 0; i < 2; i++)
    {
        a[i]->makeSound();
        a[i]->move();
        cout << endl;
    }

    return 0;
}
