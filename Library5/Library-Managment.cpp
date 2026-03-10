#include <iostream>
using namespace std;

class LibraryItem
{
protected:
    string title;
    string author;
    string dueDate;

public:
    LibraryItem(string t, string a, string d)
    {
        title = t;
        author = a;
        dueDate = d;
    }

    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
    virtual void displayDetails() = 0;
};

class Book : public LibraryItem
{
    int pages;

public:
    Book(string t, string a, string d, int p)
        : LibraryItem(t, a, d)
    {
        pages = p;
    }

    void checkOut()
    {
        cout << "Book checked out: " << title << endl;
    }

    void returnItem()
    {
        cout << "Book returned: " << title << endl;
    }

    void displayDetails()
    {
        cout << "Book: " << title << " | Author: " << author << " | Pages: " << pages << endl;
    }
};

class DVD : public LibraryItem
{
    int duration;

public:
    DVD(string t, string a, string d, int dur)
        : LibraryItem(t, a, d)
    {
        duration = dur;
    }

    void checkOut()
    {
        cout << "DVD is checked out: " << title << endl;
    }

    void returnItem()
    {
        cout << "DVD is returned: " << title << endl;
    }

    void displayDetails()
    {
        cout << "DVD: " << title << " | Author: " << author << " | Duration: " << duration << " mins\n";
    }
};

class Magazine : public LibraryItem
{
    int issueNumber;

public:
    Magazine(string t, string a, string d, int issue)
        : LibraryItem(t, a, d)
    {
        issueNumber = issue;
    }

    void checkOut()
    {
        cout << "Magazine is checked out: " << title << endl;
    }

    void returnItem()
    {
        cout << "Magazine is returned: " << title << endl;
    }

    void displayDetails()
    {
        cout << "Magazine: " << title << " | Author: " << author << " | Issue: " << issueNumber << endl;
    }
};

int main()
{

    LibraryItem *items[3];

    items[0] = new Book("C++ Basics", "Bjarne", "10 July", 300);
    items[1] = new DVD("OOP Tutorial", "John", "12 July", 120);
    items[2] = new Magazine("Tech Mania", "Alice", "15 July", 45);

    for (int i = 0; i < 3; i++)
    {
        items[i]->displayDetails();
        items[i]->checkOut();
        items[i]->returnItem();
        cout << endl;
    }

    for (int i = 0; i < 3; i++)
    {
        delete items[i];
    }

    return 0;
}