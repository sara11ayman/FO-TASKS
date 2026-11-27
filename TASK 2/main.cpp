
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string fruit;
    ofstream file("fruit.txt");

    file << "Apple" << endl;
    file << "Orange" << endl;
    file << "Banana" << endl;
    file.close();

    ifstream file2("fruit.txt");

    while (getline(file2, fruit))
    {
        cout << fruit << endl;
    }

    file2.close();

    ofstream file3("fruit.txt", ios::app);
    file3 << "Fresh Fruits" << endl;
    file3.close();

    return 0;
}
