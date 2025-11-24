#include "CustomerFeatures.h"
#include <iostream>
using namespace std;
Customer::Customer(string username , string pass) :Account(username,pass){};

void Customer::menu() {
    cout << "\n-----Customer Menu-----\n";
    cout << "1- Browse Products\n"<<"2- View Cart\n" << "3- Checkout\n4- Exit\n";
}
void Customer::BrowseProducts(vector<Product> &storeProducts) {
    cout <<"\n Available Products\n";
    for (auto &it :storeProducts)
        it.display();
        int id,quantity;
        cout << "\nEnter Product ID to add to cart (or -1 to stop): ";
        cin >> id;
        if (id == -1)
            return;

        cout << "Enter Quantity: ";
        cin >> quantity;

        for (auto &p : storeProducts) {
            if (p.getId() == id && quantity <= p.getquantity()) {
                c.addProduct(p, quantity);
                cout << "Added to cart!"<<endl;
                return;
            }
        }
    cout << "\nInvalid id or quantity\n";
}
void Customer::viewCart() {
    c.displayCart();
}
void Customer::checkout() {
    cout << "\nCheckout total: " << c.getTotalPrice() <<"$"<< endl;
    c.clearCart();
    cout <<"\nDone\n";
}
