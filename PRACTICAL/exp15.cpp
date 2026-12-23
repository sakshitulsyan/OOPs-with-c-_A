#include <iostream>
using namespace std;

class Base
{
public:
    void display()
    {
        cout << "Display function with no arguments" << endl;
    }
};

class Derived : public Base
{
public:
    // Overloaded function 1
    void display(int x)
    {
        cout << "Display function with integer: " << x << endl;
    }

    // Overloaded function 2
    void display(string name)
    {
        cout << "Display function with string: " << name << endl;
    }
};

int main()
{
    Derived d;

    d.Base::display();      // Call base class function
    d.display(100);         // Call overloaded function with integer
    d.display("Sakshi");    // Call overloaded function with string

    return 0;
}