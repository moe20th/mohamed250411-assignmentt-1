#include <iostream>
using namespace std;
#include "Distance.h"
int main()
{
    //    6. Create a new object, "d5", by using the copy constructor and passing
    //    the first object, "d1", as an argument

    Distance d1, d2, d3(4,5), d4(2,14);
    d1.setFeet(6);
    d1.setInches(18);
    d2.setFeet(3);
    d2.setInches(4);
    cout << d1.getFeet() << endl;
    cout << d1.getInches() << endl;
    cout << "Counter: " << Distance::getCount() << endl;

    Distance d5(d1);
    cout << d5.getFeet() << endl;
    cout << d5.getInches() << endl;

}
