#include<iostream>
using namespace std;

class Shape
{
public:
    string color;

    void setColor(string c)
    {
        color = c;
    }
};

class Circle : public Shape
{
public:
    float r;

    float area()
    {
        return 3.14*r*r;
    }
};

class Rectangle : public Shape
{
public:
    int l,b;

    int area()
    {
        return l*b;
    }
};

int main()
{
    Circle c;
    c.r = 5;
    cout<<"Circle Area = "<<c.area()<<endl;

    Rectangle r;
    r.l = 4;
    r.b = 6;
    cout<<"Rectangle Area = "<<r.area();

    return 0;
}