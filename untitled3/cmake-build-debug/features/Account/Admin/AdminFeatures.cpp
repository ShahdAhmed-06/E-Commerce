#include "AdminFeatures.h"
#include <iostream>

Admin::Admin(string username , string pass) :Account(username ,pass){}

void Admin::menu() {
    cout << "\n-----Admin Menu-----\n";
    cout << "1- Add Product\n"<<"2- View Products\n" << "3- Logout\n";
}

void Admin::addProduct(vector<Product> &storeProducts) {
    string name;
    double price;
    int quantity,id;

    cout << "Enter product name: ";
    cin >> name;
    cout << "Enter price: ";
    cin >> price;
    cout << "Enter quantity: ";
    cin >> quantity;
    cout << "Enter ID: ";
    cin >> id;
    Product newProduct(id, name, price, quantity);
    storeProducts.push_back(newProduct);

    cout << "Product added successfully!" << endl;
}
void Admin::viewProducts(vector<Product> &storedProducts) {
    cout << "Store Products:\n";
    for (auto & it : storedProducts)
        it.display();
}

