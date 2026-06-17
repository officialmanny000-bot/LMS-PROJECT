#ifndef COURSE_H
#define COURSE_H

#include <iostream>
#include <fstream>

using namespace std;

class Course
{
private:
    string title;
    string description;

public:
    void createCourse()
    {
        ofstream file("courses.txt", ios::app);

        cin.ignore();

        cout << "Enter Course Title: ";
        getline(cin, title);

        cout << "Enter Description: ";
        getline(cin, description);

        file << title << "|" << description << endl;

        file.close();

        cout << "\nCourse Saved Successfully!\n";
    }

    void viewCourses()
    {
        ifstream file("courses.txt");

        string line;

        cout << "\n===== AVAILABLE COURSES =====\n";

        while(getline(file, line))
        {
            cout << line << endl;
        }

        file.close();
    }
};

#endif