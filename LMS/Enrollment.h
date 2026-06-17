#ifndef ENROLLMENT_H
#define ENROLLMENT_H

#include <iostream>
#include <fstream>

using namespace std;

class Enrollment
{
public:

    void enroll(string studentEmail)
    {
        string courseName;

        cin.ignore();

        cout << "Enter Course Name: ";
        getline(cin, courseName);

        ofstream file("enrollments.txt", ios::app);

        file << studentEmail
             << "|"
             << courseName
             << endl;

        file.close();

        cout << "\nEnrollment Successful!\n";
    }

    void viewEnrollments()
    {
        ifstream file("enrollments.txt");

        string line;

        cout << "\n===== MY ENROLLMENTS =====\n";

        while(getline(file, line))
        {
            cout << line << endl;
        }

        file.close();
    }
};

#endif