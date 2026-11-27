#include <iostream>
#include<fstream>
#include <string>

using namespace std;

int main()
{
    string fullname;
    int id,grade;
    cout<<"ENTER YOUR FULL NAME: ";
    getline(cin,fullname);

    cout<<"ENTER YOUR ID : ";
    cin>>id;

    cout<<"ENTER YOUR FULL GRADE: ";
    cin>>grade;

    ofstream f("stdnt.txt");

    if(!f.is_open()){
        cout<<"error,file isnt opened";
    }
    else{
        cout<<"File opened and data written successfully";
    }
    f<<fullname<<endl;
    f<<id<<endl;
    f<<grade<<endl;

    f.close();

    return 0;
}
