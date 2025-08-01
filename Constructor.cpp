#include <iostream>
using namespace std;
class Rectangle {
private:
    int length, width;
public:
    Rectangle(int len, int wid) {
        length = len;
        width = wid;
    }
    int area() {
        return length * width;
    }
    void display() {
        cout << "Length: " << length << ", Width: " << width << endl;
        cout << "Area: " << area() << endl;
    }
};

int main() {
    Rectangle rec(24, 6);
    rec.display();
    return 0;
}
