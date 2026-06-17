#ifndef LECTURER_H
#define LECTURER_H

#include "User.h"
#include "Course.h"
#include "Quiz.h"

class Lecturer : public User
{
public:
    Lecturer(int i, string n, string e, string p)
        : User(i, n, e, p)
    {
    }

    void menu()
    {
        int choice;

        Course course;
        Quiz quiz;

        do
        {
            cout << "\n===== LECTURER DASHBOARD =====\n";
            cout << "1. Create Course\n";
            cout << "2. View Courses\n";
            cout << "3. Create Quiz\n";
            cout << "4. Exit Dashboard\n";
            cout << "Enter Choice: ";

            cin >> choice;

            switch(choice)
            {
                case 1:
                    course.createCourse();
                    break;

                case 2:
                    course.viewCourses();
                    break;

                case 3:
                    quiz.createQuiz();
                    break;

                case 4:
                    cout << "\nExiting Dashboard...\n";
                    break;

                default:
                    cout << "\nInvalid Choice!\n";
            }

        } while(choice != 4);
    }
};

#endif