#include <iostream>
using namespace std;
void displayMessage(string name, string greeting = "Hello", int year = 2025) {
    cout << greeting << ", " << name << "! Welcome to year " << year << "." << endl;
}
class Person {
public:
    string name;
protected:
    int age;
private:
    string secret;
public:
    Person(string n, int a, string s) {
        name = n;
        age = a;
        secret = s;
    }
    void revealSecret() {
        cout << "Secret: " << secret << endl;
    }
};

int main(){
    displayMessage("somesh");
    displayMessage("Rahul", "Hi");
    displayMessage("Arjun", "Good Morning", 2030);
    Person p1("Akira", 20, "Loves C++");
    cout << "Name: " << p1.name << endl;
    p1.revealSecret();
    return 0;
}

