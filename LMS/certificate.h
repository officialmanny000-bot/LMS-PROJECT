#ifndef CERTIFICATE_H
#define CERTIFICATE_H

#include <iostream>
#include <fstream>

using namespace std;

class Certificate
{
public:

    void generateCertificate()
    {
        string studentName;

        cin.ignore();

        cout << "Enter Student Name: ";
        getline(cin, studentName);

        ofstream file("certificates.txt", ios::app);

        file << "=====================================\n";
        file << "      CERTIFICATE OF COMPLETION\n";
        file << "=====================================\n";
        file << "Awarded To: " << studentName << endl;
        file << "For Successfully Completing Course\n";
        file << "=====================================\n\n";

        file.close();

        cout << "\nCertificate Generated Successfully!\n";
    }

    void viewCertificates()
    {
        ifstream file("certificates.txt");

        string line;

        cout << "\n===== CERTIFICATES =====\n";

        while(getline(file, line))
        {
            cout << line << endl;
        }

        file.close();
    }
};

#endif