//13.Develop a program to demonstrate type conversion between basic data types and user-defined classes.
#include <iostream>
using namespace std;

class Number {
    int x;

public:
    Number(int a) {
        x = a;
    }

    void display() {
        cout << "Class Value: " << x << endl;
    }

    operator int() {
        return x;
    }
};

int main() {
    int a = 10;
    Number n = a;
    n.display();
    int b = n;

    cout << "Integer Value: " << b << endl;

    return 0;
}