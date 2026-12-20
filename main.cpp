#include <iostream>

using namespace std;

int main(int argc, char const *argv[]) {
    string mcName = "Win";
    int age = 28;
    float num = 3.14159;
    double xNum = 3.12343543256346;
    char letter = 'a';
    char number = 97;
    cout << number << endl;

    bool old = false;
    int x;
    x = 10;
    int y = 9;
    cout << x + y << endl;

    unsigned int ux = -1;
    cout << ux << endl;

    cout << "My name is " << mcName << " and I am " << age << " years old" << endl;

    age = age + 1;

    cout << "Tomorrow I'll be " << age << " years old." << endl;
    cout << "I want to change my nae from " << mcName << " to Pablo." << endl;

    mcName = "Pablo";

    cout << "My new name is " << mcName << " and I am " << age << " years old" << endl;

    return 0;
}