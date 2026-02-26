#pragma once
class Cursor
{
private:

    int first;  
    int second;  
    static const int MAX_X = 80;
    static const int MAX_Y = 25;

public:

    void Init(int x, int y);
    void Read();
    void Display() const;
    bool changeX(int newX);
    bool changeY(int newY);
};
