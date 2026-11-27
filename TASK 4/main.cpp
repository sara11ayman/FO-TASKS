#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

struct Person
{
    string name;
    int age;
};

int main()
{
    int n;
    Person p;

    cout << "Enter number of persons: ";
    cin >> n;
    cin.ignore();

    ofstream outFile("persons.txt");

    for (int i = 0; i < n; i++)
    {
        cout << "Enter name: ";
        getline(cin, p.name);

        cout << "Enter age: ";
        cin >> p.age;
        cin.ignore();

        outFile << p.name << endl;
        outFile << p.age << endl;
    }

    outFile.close();

    vector<Person> persons;
    ifstream inFile("persons.txt");

    while (getline(inFile, p.name))
    {
        inFile >> p.age;
        inFile.ignore();

        persons.push_back(p);
    }

    inFile.close();

    int youngest = persons[0].age;
    int oldest = persons[0].age;

    for (int i = 0; i < persons.size(); i++)
    {
        if (persons[i].age < youngest)
            youngest = persons[i].age;

        if (persons[i].age > oldest)
            oldest = persons[i].age;
    }

    ofstream resultFile("results.txt");

    resultFile << "Youngest person(s):" << endl;

    for (int i = 0; i < persons.size(); i++)
    {
        if (persons[i].age == youngest)
        {
            resultFile << persons[i].name << " - "
                        << persons[i].age << endl;
        }
    }

    resultFile << "Oldest person(s):" << endl;

    for (int i = 0; i < persons.size(); i++)
    {
        if (persons[i].age == oldest)
        {
            resultFile << persons[i].name << " - "
                        << persons[i].age << endl;
        }
    }

    resultFile.close();

    cout << "Data saved successfully!" << endl;

    return 0;
}
