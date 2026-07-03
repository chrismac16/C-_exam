#include <iostream>
#include <cstring>
using namespace std;

// Student Class
class Student
{
private:
    char name[50];
    int rollNumber;

public:
    // Parameterized Constructor
    Student(char n[], int r)
    {
        strcpy(name, n);
        rollNumber = r;
    }

    // Display Function
    void display()
    {
        cout << "Name : " << name << endl;
        cout << "Roll Number : " << rollNumber << endl;
    }
};

int main()
{
    // Array of Student Objects
    Student s[] = {
        Student((char *)"Chris", 420),
        Student((char *)"Angel", 421),
        Student((char *)"Jay", 422)
    };

    // Display Student Details
    for (int i = 0; i < 3; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        s[i].display();
    }

    return 0;
}
