#pragma once
#include <string>
using namespace std;

class Product {
private:
    int Id;
    string name;
    double price;
    int quantity;
public:
    Product(int &Id ,string &name ,double &price,int &quantity);
    void display();
    void setquantity(int q);
    int getquantity();
    int getId();
    string getname();
    double getprice();
    bool operator==( Product &products);
    friend ostream &operator << (ostream &output , Product &products);

};