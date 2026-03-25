#include<iostream>
using namespace std;

// Mobile Class

class Mobile 
{
private:
    string brand;
    string model;
    double price;
    int storage;
    string features;

public:
// Default Constructor
    Mobile() 
    {
        brand="No"; 
        model="No"; 
        price=0; 
        storage=0; 
        features="No";
    }

// Parameterized Constructor    
    Mobile(string b,string m,double p,int s,string f) 
    {
        brand=b; 
        model=m; 
        price=p; 
        storage=s; 
        features=f;
    }

// Copy Constructor    
    Mobile(const Mobile &mob) 
    {
        brand=mob.brand; 
        model=mob.model;
        price=mob.price; 
        storage=mob.storage; 
        features=mob.features;
    }

// Getter setters
    string getBrand() 
    { 
        return this-> brand; 
    }

    void setBrand(string b) 
    { 
        this-> brand = b; 
    }   

    double getPrice() 
    { 
        return this->price; 
    }

    void setPrice(double p) 
    { 
        this-> price = p; 
    }

// Display    
    void display() 
    {
        cout << brand << endl;
        cout << model << endl;
        cout << price << endl;
        cout << storage << endl;
    }
};

int main()
{
    Mobile m1;   // Default Constructor
    Mobile m2("Samsung","S21",80000,128,"Camera");   // Parameterized Constructor
    Mobile m3 = m2;   // Copy Constructor

    m1.setPrice(50000);   // get set

    m1.display();
    m2.display();
    m3.display();

    return 0;
}
