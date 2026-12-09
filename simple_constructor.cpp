#include<bits/stdc++.h>
using namespace std;
class BankAccount{
    int accountNumber;
    int balance;
public:
BankAccount(){
 accountNumber = 5001;
balance = 10000;



}
void display(){
    cout<<accountNumber<<endl;
    cout<<balance<<endl;

}

};

int main(){

BankAccount a,b,c;
a.display();
b.display();
c.display();

    return 0;
}





// another

#include<bits/stdc++.h>
using namespace std;
class Student{
    int roll;
    int marks;
public:
Student(){
 roll = 10;
marks = 85;


    //cout<<"Cnstructor is called"<<endl;
}
void display(){
    cout<<"Roll is "<<roll<<endl;
    cout<<"Marks is "<<marks<<endl;

}

};

int main(){

Student a,b;
a.display();
b.display();

    return 0;
}


#include<bits/stdc++.h>
using namespace std;
class Product{
    int productID;
    int price;
    int quantity;
    
public:
Product(){
 productID = 101;
price = 500;
quantity = 5;

}
int totalPrice(){
    return price*quantity;
}

void display(){
    cout<<"Total Price = "<<totalPrice()<<endl;
}

};

int main(){

Product a,b;
a.totalPrice();
b.totalPrice();
a.display();
b.display();


    return 0;
}




#include <iostream>
using namespace std;

class ATM
{
private:
    int balance;
    int pin;

public:
    ATM()
    {
        balance = 5000;
        pin = 1234;
    }

    void withdraw(int enteredPin, int amount)
    {
        try
        {
            if (enteredPin != pin)
            {
                throw "Wrong PIN!";
            }

            cout << "PIN Verified Successfully!" << endl;

            try
            {
                if (amount > balance)
                {
                    throw "Insufficient Balance!";
                }

                balance = balance - amount;

                cout << "Withdrawal Successful!" << endl;
                cout << "Remaining Balance: "
                     << balance << endl;
            }
            catch (const char* msg)
            {
                cout << "Transaction Error: "
                     << msg << endl;
            }
        }
        catch (const char* msg)
        {
            cout << "Login Error: "
                 << msg << endl;
        }
    }
};

int main()
{
    ATM a;

    a.withdraw(1234, 7000);

    cout << "Program Continues..." << endl;

    return 0;
}
