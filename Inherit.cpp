#include <iostream>
using namespace std;
class Person {
public:
    string name;
    void displayName() {
        cout << "Name: " << name << endl;
    }
};
class Student : public Person {
public:
    int rollNo;

    void displayRollNo() {
        cout << "Roll Number: " << rollNo << endl;
    }
};
int main() {
    Student s;
    s.name = "Mohanalakshmi";
    s.rollNo = 275;
    s.displayName();    
    s.displayRollNo();  
    return 0;
}
