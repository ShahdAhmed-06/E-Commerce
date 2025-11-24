
// #ifndef STORE_PRODUCTS_H
 //#define STORE_PRODUCTS_H

#pragma once
#include "../Products/Products.h"
#include "../Account/Admin/AdminFeatures.h"

#include "../Account/Customer/CustomerFeatures.h"

#include <vector>

class Store {
private:
 vector<Product> products;
 Admin admin{"admin", "123"};
 Customer customer{"user", "123"};

public:
 void run();
};

// #endif //STORE_PRODUCTS_H
