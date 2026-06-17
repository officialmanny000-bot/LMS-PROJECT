#ifndef AUTH_H
#define AUTH_H

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class Auth
{
public:

    void registerStudent()
    {
        ofstream file("users.txt", ios::app);

        string name;
        string email;
        string password;

        cin.ignore();

        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Email: ";
        getline(cin, email);

        cout << "Enter Password: ";
        getline(cin, password);

        file << name << "|"
             << email << "|"
             << password << "|Student"
             << endl;

        file.close();

        cout << "\nRegistration Successful!\n";
    }

    bool login(string email, string password)
    {
        ifstream file("users.txt");

        string name;
        string storedEmail;
        string storedPassword;
        string role;

        while(getline(file, name, '|'))
        {
            getline(file, storedEmail, '|');
            getline(file, storedPassword, '|');
            getline(file, role);

            if(email == storedEmail &&
               password == storedPassword)
            {
                return true;
            }
        }

        return false;
    }
};

#endif