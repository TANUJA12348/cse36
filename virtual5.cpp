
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
    //using reference
    A obj;
    B obj1;
    A &ref=obj;
    B &ref1=obj1;
ref.display();
return 0;
}
