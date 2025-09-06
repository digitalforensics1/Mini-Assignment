#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string name;
    int age;

    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter your age: ";
    cin >> age;

    ofstream file("student.txt");
    file << "Name: " << name << endl;
    file << "Age: " << age << endl;
    file.close();

    cout << "Your information is saved in student.txt!" << endl;

    return 0;
}