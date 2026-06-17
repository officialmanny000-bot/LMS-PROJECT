#ifndef ADMIN_H
#define ADMIN_H

#include "User.h"

class Admin : public User
{
public:
    Admin(int i, string n, string e, string p)
        : User(i, n, e, p)
    {
    }

    void menu()
    {
        cout << "\n===== ADMIN DASHBOARD =====\n";
        cout << "1. Manage Users\n";
        cout << "2. Manage Courses\n";
        cout << "3. View Reports\n";
    }
};

#endif