#pragma once
#include <vector>
#include "../Products/Products.h"

using namespace std;
class cart {
private:
    vector<Product>Products;
public:
    void addProduct(Product &Products,int i);
    void removeProduct(int &id);
    double getTotalPrice();
    void displayCart();
    void clearCart();
};