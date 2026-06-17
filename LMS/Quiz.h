#ifndef QUIZ_H
#define QUIZ_H

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class Quiz
{
public:

    void createQuiz()
    {
        string question;
        string answer;

        cin.ignore();

        cout << "Enter Question: ";
        getline(cin, question);

        cout << "Enter Correct Answer: ";
        getline(cin, answer);

        ofstream file("quizzes.txt", ios::app);

        file << question
             << "|"
             << answer
             << endl;

        file.close();

        cout << "\nQuiz Created Successfully!\n";
    }

    void takeQuiz()
    {
        ifstream file("quizzes.txt");

        string question;
        string answer;
        string userAnswer;

        int score = 0;
        int total = 0;

        while(getline(file, question, '|'))
        {
            getline(file, answer);

            cout << "\nQuestion: " << question << endl;
            cout << "Your Answer: ";

            getline(cin >> ws, userAnswer);

            total++;

            if(userAnswer == answer)
            {
                score++;
            }
        }

        file.close();

        cout << "\n====================\n";
        cout << "Quiz Completed\n";
        cout << "Score: " << score
             << "/" << total << endl;

        ofstream resultFile("results.txt", ios::app);

        resultFile << score
                   << "/"
                   << total
                   << endl;

        resultFile.close();
    }

    void viewResults()
    {
        ifstream file("results.txt");

        string line;

        cout << "\n===== RESULTS =====\n";

        while(getline(file, line))
        {
            cout << line << endl;
        }

        file.close();
    }
};

#endif