#include <iostream>

using namespace std;

int main(int argc, char const *argv[]) {
    cout << "Please enter your age and name: ";

    int age;
    string name;
    cin >> age >> name;

    cout << name << " are " << age << " years old" << endl;

    cout << "Please enter your description: ";
    
    cin.ignore();
    
    string desc;
    getline(cin, desc);
    
    cout << "Description: " << desc << endl;

    return 0;
}