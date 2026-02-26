#include <iostream>
#include "Cursor.h"
using namespace std;

int main()
{
    Cursor c;
    c.Read();
    c.Display();
    cout << "\nChanging X to 50\n";
    c.changeX(50);
    cout << "Changing Y to 10\n";
    c.changeY(10);
    c.Display();
    cout << "\nTrying invalid (X = 100)\n";
    c.changeX(100);
    cout << "\nTrying invalid (Y = 50)\n";
    c.changeY(50);
    c.Display();

    return 0;
}