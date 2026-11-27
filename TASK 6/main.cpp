
#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

int main()
{
    int grade;
    int x;

    ofstream outFile("grades.txt");

    for (int i = 0; i < 5; i++)
    {
        cout << "Enter grade: ";
        cin >> grade;

        outFile << grade << endl;
    }

    outFile.close();

    ifstream inFile("grades.txt");

    cout << "\nGrades in file:\n";

    while (inFile >> grade)
    {
        cout << grade << endl;
    }

    inFile.close();

    cout << "\nEnter grade to delete: ";
    cin >> x;

    ifstream readFile("grades.txt");
    ofstream tempFile("temp.txt");

    while (readFile >> grade)
    {
        if (grade != x)
        {
            tempFile << grade << endl;
        }
    }

    readFile.close();
    tempFile.close();

    remove("grades.txt");

    if (rename("temp.txt", "grades.txt") == 0)
    {
        cout << "Grade deleted successfully!" << endl;
    }
    else
    {
        cout << "Error replacing file!" << endl;
    }

    return 0;
}
