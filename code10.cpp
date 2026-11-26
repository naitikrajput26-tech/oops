//10 Implement a program using smart pointers (unique_ptr, shared_ptr) to manage dynamic memory safely and avoid memory leaks.
#include <iostream>
#include <memory>
using namespace std;

int main() {
    unique_ptr<int> p1(new int(10));

    cout << "Unique Pointer: " << *p1 << endl;

    shared_ptr<int> p2(new int(20));
    shared_ptr<int> p3 = p2;

    cout << "Shared Pointer: " << *p2 << endl;
    cout << "Reference Count: " << p2.use_count() << endl;

    return 0;
}
