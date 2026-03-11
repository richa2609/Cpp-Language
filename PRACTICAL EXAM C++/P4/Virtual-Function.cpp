#include<iostream>
using namespace std;

class Shape
{
public:
    virtual void display()
    {
        cout<<"This is shape"<<endl;
    }
};

class Circle : public Shape
{
public:
    void display()
    {
        cout<<"This is Circle"<<endl;
    }
};

class Rectangle : public Shape
{
public:
    void display()
    {
        cout<<"This is Rectangle"<<endl;
    }
};

int main()
{
    Shape* s[2];

    Circle c;
    Rectangle r;

    s[0] = &c;
    s[1] = &r;

    s[0]->display();
    s[1]->display();

    return 0;
}