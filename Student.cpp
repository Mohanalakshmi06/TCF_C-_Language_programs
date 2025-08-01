#include <iostream>
using namespace std;
class Stud {
public:
    string name;
    int age;
    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    Stud s;
    s.name = "John";
    s.age = 20;
    s.display();
    return 0;
}
