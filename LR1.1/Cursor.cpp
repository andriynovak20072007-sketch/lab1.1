#include "Cursor.h"
#include <iostream>
using namespace std;

void Cursor::Init(int x, int y)
{
    if (x >= 0 && x <= MAX_X)
        first = x;
    else
        first = 0;
    if (y >= 0 && y <= MAX_Y)
        second = y;
    else
        second = 0;
}

void Cursor::Read()
{
    int x, y;
    cout << "Enter X coordinate (0-80): ";
    cin >> x;
    cout << "Enter Y coordinate (0-25): ";
    cin >> y;
    Init(x, y);
}

void Cursor::Display() const
{
    cout << "Cursor position:\n";
    cout << "X = " << first << endl;
    cout << "Y = " << second << endl;
}

bool Cursor::changeX(int newX)
{
    if (newX >= 0 && newX <= MAX_X)
    {
        first = newX;
        return true;
    }
    else
    {
        cout << "Error: X out of screen bounds!\n";
        return false;
    }
}

bool Cursor::changeY(int newY)
{
    if (newY >= 0 && newY <= MAX_Y)
    {
        second = newY;
        return true;
    }
    else
    {
        cout << "Error: Y out of screen bounds!\n";
        return false;
    }
}