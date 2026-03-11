#include<iostream>
using namespace std;

class Employee
{
private:
    string name, designation;
    int salary;

public:
    void setData(string n, int s, string d)
    {
        name = n;
        salary = s;
        designation = d;
    }

    void getData()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Salary: "<<salary<<endl;
        cout<<"Designation: "<<designation;
    }
};

int main()
{
    Employee e;
    e.setData("Richa",20000,"Manager");
    e.getData();

    return 0;
}