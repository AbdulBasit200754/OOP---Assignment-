#include<iostream>
#include<string>
using namespace std;

//Student Class

class Student 
{
private:
    int id;
    string name;
    string program;
    float cgpa;

public:
//Non Parameterized Constructor 

    Student() 
    { 
    id = 0; 
    name = "None"; 
    program = "None"; 
    cgpa = 0; 
    }

//Parameterized Constructor 

    Student(int i, string n, string p, float c) 
    {
        id = i; 
        name = n; 
        program = p; 
        cgpa = c;
    }

//Copy Constructor 

    Student(const Student &s) 
    {
        id = s.id; 
        name = s.name; 
        program = s.program; 
        cgpa = s.cgpa;
    }

//Getters Setters
    float getCGPA() 
    {
    return this->cgpa; 
    }

    void setCGPA(float c) 
    { 
    this-> cgpa = c; 
    }

//Display
    void display() 
    {
        cout << id << endl;
        cout << name << endl;
        cout << program << endl;
        cout << cgpa << endl;
    }
};

//Main Function
int main()
{
    Student s1; // Non Parameterized Constructor
    Student s2(101,"Ahmed","CS",3.5);  // Parameterized Constructor
    Student s3 = s2;  // Copy Constructor

    s1.setCGPA(3.2);  // get set

    s1.display();
    s2.display();
    s3.display();

    return 0;
}