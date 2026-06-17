#ifndef PROGRESS_H
#define PROGRESS_H

#include <iostream>

using namespace std;

class Progress
{
public:

    void showProgress()
    {
        int completed;
        int total;

        cout << "Enter Completed Lessons: ";
        cin >> completed;

        cout << "Enter Total Lessons: ";
        cin >> total;

        double progress =
            ((double)completed / total) * 100;

        cout << "\nProgress: "
             << progress
             << "%\n";
    }
};

#endif