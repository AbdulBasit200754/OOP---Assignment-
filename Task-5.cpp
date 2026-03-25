#include<iostream>
using namespace std;

// Course Class

class Course 
{
private:
    int id;
    string title;
    string instructor;
    double fee;

public:
// Default constructor
    Course() 
    { 
        id=0; 
        title="No"; 
        instructor="No"; 
        fee=0; 
    }

// Parameterized constructor    
    Course(int i,string t,string ins,double f) 
    {
        id=i; 
        title=t; 
        instructor=ins; 
        fee=f;
    }

// Copy constructor    
    Course(const Course &c) 
    {
        id=c.id; 
        title=c.title; 
        instructor=c.instructor; 
        fee=c.fee;
    }
    
// Getter setter
    string getTitle() 
    { 
        return this-> title; 
    }

    void setTitle(string t) 
    { 
        this-> title = t; 
    }

    double getFee() 
    { 
        return this-> fee; 
    }

    void setFee(double f) 
    { 
        this-> fee = f; 
    }

// Display    
    void display() 
    {
        cout << id << endl;
        cout << title << endl;
        cout << instructor << endl;
        cout << fee << endl;
    }
};

int main()
{
    Course co1;   // Default constructor
    Course co2(1,"OOP","Sir Osama",20000);   // Parameterized constructor
    Course co3 = co2;   // Copy constructor

    co1.setFee(15000);   // get set

    co1.display();
    co2.display();
    co3.display();

    return 0;
}
