#include <iostream>
#include <cstring>
using namespace std;

// Car Class
class Car
{
private:
    char model[70];
    int year;
    int speed;

public:
    // Set Functions
    void setData(char m[], int y, int s)
    {
        strcpy(model, m);
        year = y;
        speed = s;
    }

    // Get Functions
    void getData()
    {
        cout << "Model : " << model << endl;
        cout << "Year : " << year << endl;
        cout << "Speed : " << speed << " km/h" << endl;
    }
};

int main()
{
    // Create Object
    Car c;

    // Set Values
    c.setData((char *)"BMW", 2026, 270);

    // Display Values
    c.getData();

    return 0;
}
