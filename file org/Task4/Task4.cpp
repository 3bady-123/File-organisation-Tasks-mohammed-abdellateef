#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

struct Person {
    string name;
    int age;
};

int main() {
    int n;
    cout << "Number of persons: ";
    cin >> n;
    if (n <= 0) return 0;
    cin.ignore();

    ofstream out("persons.txt");
    out << n << endl;
    for (int i = 0; i < n; i++) {
        Person p;
        cout << "Name: ";
        getline(cin, p.name);
        cout << "Age: ";
        cin >> p.age;
        cin.ignore();
        out << p.name << endl << p.age << endl;
    }
    out.close();

    ifstream in("persons.txt");
    in >> n;
    in.ignore();

    vector<Person> people(n);
    for (int i = 0; i < n; i++) {
        getline(in, people[i].name);
        in >> people[i].age;
        in.ignore();
    }
    in.close();

    int youngest = people[0].age;
    int oldest = people[0].age;
    for (int i = 1; i < n; i++) {
        if (people[i].age < youngest) youngest = people[i].age;
        if (people[i].age > oldest) oldest = people[i].age;
    }

    ofstream result("results.txt");
    result << "Youngest:" << endl;
    for (int i = 0; i < n; i++) {
        if (people[i].age == youngest) {
            result << people[i].name << " " << people[i].age << endl;
        }
    }

    result << "Oldest:" << endl;
    for (int i = 0; i < n; i++) {
        if (people[i].age == oldest) {
            result << people[i].name << " " << people[i].age << endl;
        }
    }
    result.close();

    return 0;
}