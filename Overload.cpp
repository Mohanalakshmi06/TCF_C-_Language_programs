#include <iostream>
using namespace std;
class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }
    int add(int a, int b, int c) {
        return a + b + c;
    }
    float add(float a, float b) {
        return a + b;
    }
};
int main() {
    Calculator calc;

    cout << "Add 8 and 9: " << calc.add(8, 9) << endl;
    cout << "Add 4, 5, and 6: " << calc.add(4, 5, 6) << endl;
    cout << "Add 1.5 and 2.5: " << calc.add(1.5f, 2.5f) << endl;

    return 0;
}
