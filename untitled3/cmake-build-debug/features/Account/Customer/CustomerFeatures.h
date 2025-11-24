#pragma once
#include "../account.h"
#include "../../cart/cart.h"
#include<vector>
class Customer :public Account{
private:
    cart c;
public:
    Customer(string username , string pass) ;
    void menu() override;
    void BrowseProducts(vector<Product> &storeProducts);
    void viewCart();
    void checkout();
};

