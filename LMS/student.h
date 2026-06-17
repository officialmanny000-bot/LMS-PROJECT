#ifndef STUDENT_H
#define STUDENT_H

#include "User.h"
#include "Course.h"
#include "Enrollment.h"
#include "Quiz.h"
#include "Progress.h"
#include "Certificate.h"

class Student : public User
{
public:

    Student(int i, string n, string e, string p)
        : User(i, n, e, p)
    {
    }

    void menu()
    {
        int choice;

        Course course;
        Enrollment enrollment;
        Quiz quiz;
        Progress progress;
        Certificate certificate;

        do
        {
            cout << "\n===== STUDENT DASHBOARD =====\n";
            cout << "1. View Courses\n";
            cout << "2. Enroll Course\n";
            cout << "3. View My Enrollments\n";
            cout << "4. Take Quiz\n";
            cout << "5. View Results\n";
            cout << "6. View Progress\n";
            cout << "7. Generate Certificate\n";
            cout << "8. View Certificates\n";
            cout << "9. Exit Dashboard\n";
            cout << "Enter Choice: ";

            cin >> choice;

            switch(choice)
            {
                case 1:
                    course.viewCourses();
                    break;

                case 2:
                    enrollment.enroll(email);
                    break;

                case 3:
                    enrollment.viewEnrollments();
                    break;

                case 4:
                    quiz.takeQuiz();
                    break;

                case 5:
                    quiz.viewResults();
                    break;

                case 6:
                    progress.showProgress();
                    break;

                case 7:
                    certificate.generateCertificate();
                    break;

                case 8:
                    certificate.viewCertificates();
                    break;

                case 9:
                    cout << "\nExiting Dashboard...\n";
                    break;

                default:
                    cout << "\nInvalid Choice!\n";
            }

        } while(choice != 9);
    }
};

#endif