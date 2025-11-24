cmake_minimum_required(VERSION 3.31)
project(untitled3)

set(CMAKE_CXX_STANDARD 26)

add_executable(untitled3 main.cpp
        features/Products/Products.cpp

        features/Cart/cart.cpp

        features/Account/Admin/AdminFeatures.cpp

        features/Account/Customer/CustomerFeatures.cpp

        features/Store/StoreProducts.cpp
)

