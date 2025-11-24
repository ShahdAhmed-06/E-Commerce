#pragma once
#include "string"
using namespace std;

class Account {
private:
    string username;
    string pass;
public:
    Account(string username , string pass):username(username),pass(pass){}
    string getUsername() {
        return username;
    }
    string getPass() {
        return pass;
    }
    bool login(string &username,string &pass) {
        if (username == this->username && pass == this->pass) {
            return true;
        }else return false;
    }
    virtual void menu() =0;
   // Account(string &username , string &pass) : username(username) , pass(pass) {}
};

