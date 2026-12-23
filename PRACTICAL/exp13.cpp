#include <iostream>
using namespace std;

class Distance
{
    int meter;

public:
    Distance(int m)   // Constructor for conversion
    {
        meter = m;
    }

    void display()
    {
        cout << "Distance = " << meter << " meters" << endl;
    }
};

int main()
{
    int x = 50;

    Distance d = x;   // Basic type to class conversion

    d.display();

    return 0;
}