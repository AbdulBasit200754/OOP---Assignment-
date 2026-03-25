#include<iostream>
using namespace std;

//DigitalWallet Class

class DigitalWallet 
{
private:
    int walletID;
    string userName;
    double balance;
    string mobileNumber;
    string status;

public:
//Non Parameterized Constructor 

    DigitalWallet() 
    {
        walletID = 0; 
        userName = "No"; 
        balance = 0;
        mobileNumber = "000"; 
        status = "Inactive";
    }

//Parameterized Constructor 
    DigitalWallet(int id, string name, double bal, string mob, string stat) 
    {
        walletID = id; 
        userName = name; 
        balance = bal;
        mobileNumber = mob; 
        status = stat;
    }

//Copy Constructor 
    DigitalWallet(const DigitalWallet &obj) 
    {
        walletID = obj.walletID;
        userName = obj.userName;
        balance = obj.balance;
        mobileNumber = obj.mobileNumber;
        status = obj.status;
    }

//Getters
    int getWalletID() 
    { 
    return this-> walletID; 
    }

    void setWalletID(int id) 
    { 
        this-> walletID = id; 
    }

    string getUserName() 
    { 
    return this-> userName; 
    }

    void setUserName(string name) 
    { 
        this-> userName = name; 
    }

    double getBalance() 
    {    
        return this-> balance; 
    }

    void setBalance(double b) 
    {
        this-> balance = b; 
    }

    string getStatus() 
    {
        return this-> status; 
    }

    void setStatus(string s) 
    { 
        this->status = s; 
    }

//display
    void display() 
    {
        cout << walletID << endl;
        cout << userName << endl;
        cout << balance << endl;
        cout << status << endl;
    }
};

int main() 
{

    DigitalWallet w1;  // Default Constructor
    DigitalWallet w2(1,"Ali",5000,"0300","Active");   // Parameterized Constructor
    DigitalWallet w3 = w2;   // Copy Constructor

    w1.setBalance(2000);   // get set
    w2.setStatus("Blocked");

    w1.display();
    w2.display();
    w3.display();

    return 0;
}