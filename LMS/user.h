#ifndef USER_H
#define USER_H

#include <iostream>
#include <string>

using namespace std;

class User
{
protected:
    int id;
    string name;
    string email;
    string password;

public:
    User(int i, string n, string e, string p)
    {
        id = i;
        name = n;
        email = e;
        password = p;
    }

    virtual void menu() = 0;
};

#endif