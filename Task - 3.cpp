#include<iostream>
using namespace std;

//Car Class

class Car 
{
private:
    string model;
    string number;
    double price;
    string status;

public:
//Non Parameterized Constructor 

    Car() 
    { 
    model="No"; 
    number="000"; 
    price=0; 
    status="Unavailable"; 
    }

//Parameterized Constructor 

    Car(string m, string n, double p, string s) 
    {
        model=m; 
        number=n; 
        price=p; 
        status=s;
    }

//Copy Constructor 

    Car(const Car &c) 
    {
        model=c.model; 
        number=c.number; 
        price=c.price; 
        status=c.status;
    }

//Getter Setter
    string getModel() 
    { 
    return this-> model; 
    }

    void setModel(string m) 
    {
       this-> model = m; 
    }

    string getStatus() 
    {
       return this-> status; 
    }

    void setStatus(string s) 
    { 
       this-> status = s; 
    }

//Display
    void display() 
    {
        cout << model << endl;
        cout << number << endl;
        cout << price << endl;
        cout << status << endl;
    }
};

int main()
{
    Car c1;  // Non Parameterized Constructor
    Car c2("Civic","AFR-110",5000,"Available");   // Parameterized Constructor
    Car c3 = c2;   // Copy Constructor

    c1.setStatus("Available");   // get set

    c1.display();
    c2.display();
    c3.display();

    return 0;
}
