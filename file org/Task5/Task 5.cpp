#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    char name[20];
    int id;
    float grade;
    char choice;
    char delim = '$';

    ofstream file("students.txt");

    do
    {
        cout << "Enter student name: ";
        cin >> ws;
        cin.getline(name, 20);

        cout << "Enter ID: ";
        cin >> id;

        cout << "Enter grade: "; // Fixed: Replaced colon with semicolon
        cin >> grade;

        // Fixed: Added closing quote after comma and removed extra <<
        file << name << ", " << id << ", " << grade << delim << endl;

        cout << "Add another record? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    file.close();
    return 0;
} 