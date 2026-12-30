
#include <iostream>
using namespace std;

class A {
public:
    virtual void display() {
        cout << "Parent class" << endl;
    }
};

class B : public A {
public:
    void display() {
        cout << "Class B" << endl;
    }
};

class C : public A {
public:
    void display() {
        cout << "C class" << endl;
    }
};

int main() {
    A *ptr;

    A obj1;
    B obj2;
    C obj3;

    ptr = &obj1;
    ptr->display();

    ptr = &obj2;
    ptr->display();

    ptr = &obj3;
    ptr->display();

    return 0;
}
