#include "StoreProducts.h"
#include <iostream>

using namespace std;
void Store::run() {
    cout << "--- Welcome To Our Shop ---\n";
    int choice;

    while (true) {
        cout << "\nLogin as:\n1 - Admin\n2 - Customer\n3 - Exit\nChoice: ";
        cin >> choice;

        if (choice == 3) break;

        string user, pass;
        cout << "Username: ";
        cin >> user;
        cout << "Password: ";
        cin >> pass;

        if (choice == 1 && admin.login(user, pass)) {
            while (true) {
                admin.menu();
                int opt; cout << "Choice: "; cin >> opt;
                if (opt == 3) break;
                if (opt == 1) admin.addProduct(products);
                else if (opt == 2) admin.viewProducts(products);
            }
        }
        else if (choice == 2 && customer.login(user, pass)) {
            while (true) {
                customer.menu();
                int option;
                cout << "Choice: ";
                cin >> option;
                if (option == 4) break;
                if (option == 1) customer.BrowseProducts(products);
                else if (option == 2) customer.viewCart();
                else if (option == 3) customer.checkout();
            }
        }
        else {
            cout << "Invalid login.\n";
        }
    }

    cout << "\"Exiting store\"\n";
}