#include<iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    ofstream myfile;
    myfile.open ("Student.txt");
    char FullName [50];
    int id;
    int grade;
    cout<<"enter your full name"<<endl;
    cin.getline (FullName,20);
    cout<<"enter your ID"<<endl;
    cin>>id;
    cout<<"enter your grade"<<endl;
    cin>>grade;
    myfile<<FullName;
    myfile<<id;
    myfile<<grade;
    if (myfile.is_open()){
        cout<<"file opened successfully";
        }
    else{
        cout<<"Error, file is not opened";
    }
    return 0;
}