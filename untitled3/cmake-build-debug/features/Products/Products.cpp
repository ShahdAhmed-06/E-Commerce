#include "Products.h"
#include <iostream>
Product :: Product(int &Id ,string &name ,double &price,int &quantity):
Id(Id),name(name),quantity(quantity),price(price) {}
void Product::display() {
    cout << "ID: " << Id<< " Name: " << name<< " Price: " << price<< "$ Quantity: " << quantity << endl;
}
int Product::getId() {
    return Id;
}
double Product::getprice() {
    return price;
}
void Product :: setquantity(int q) {
    if (q >0) {
        quantity = q;
    }
}
int Product::getquantity() {
    return quantity;
}
string Product::getname() {
    return name;
}
bool Product ::operator==(Product &products) {
    if ( products.Id == this->Id) {
        return true;
    }
    false;
}
ostream & operator << (ostream &output , Product &products) {

}






