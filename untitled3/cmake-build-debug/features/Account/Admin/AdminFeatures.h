#pragma once

#include "../account.h"
#include "../../Products/Products.h"
#include<vector>

class Admin:public Account {
public:
    Admin(string username , string pass) ;
    void menu() override;
    void addProduct(vector<Product> &storeProducts);
    void viewProducts(vector<Product> &storedProducts);
};