#include "cart.h"
#include <iostream>
using namespace std;

void cart::addProduct(Product &product,int quantity) {
    Product temp = product;
    temp.setquantity(quantity);
    Products.push_back(temp);
}
void cart::removeProduct(int &id) {
    for (auto it = Products.begin() ; it != Products.end() ; it++){
        if ( it->getId() == id ) {
            Products.erase(it) ;
        }
        else{
            cout << " This Product Not existed " << endl;
        }
    }
}
void cart::clearCart(){
    Products.clear() ;
}
double cart:: getTotalPrice()  {
    double total = 0 ;
    for (auto &it : Products){
        total += it.getprice() * it.getquantity() ;
    }
    return total ;
}
void cart::displayCart()  {
    if (Products.empty()) {
        cout << "No Products in Cart" << endl;
    }
    else {
        for (auto &it : Products){
            it.display() ;
            cout << endl  ;
            cout << "The Total Price is " << getTotalPrice() << " $" <<endl;
        }
    }
}