#include <iostream>
#include "Student.h"
#include "Lecturer.h"
#include "Admin.h"
#include "Auth.h"

using namespace std;

int main()
{
    int choice;

    do
    {
        cout << "\n===== ONLINE LEARNING MANAGEMENT SYSTEM =====\n";
        cout << "1. Student Dashboard\n";
        cout << "2. Lecturer Dashboard\n";
        cout << "3. Admin Dashboard\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch(choice)
        {
        case 1:
        {
            Student student(
                1,
                "Manuel",
                "manuel@gmail.com",
                "1234"
            );

            student.menu();
            break;
        }

        case 2:
        {
            Lecturer lecturer(
                2,
                "John",
                "john@gmail.com",
                "1234"
            );

            lecturer.menu();
            break;
        }

        case 3:
        {
            Admin admin(
                3,
                "Admin",
                "admin@gmail.com",
                "1234"
            );

            admin.menu();
            break;
        }

        case 4:
            cout << "\nGoodbye!\n";
            break;

        default:
            cout << "\nInvalid choice!\n";
        }

    } while(choice != 4);

    return 0;
}