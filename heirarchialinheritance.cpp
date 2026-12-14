#include <iostream>
using namespace std;

class Animal {
public:
    void eat() {
        cout << "Animal is eating" << endl;
    }
};

class Dog : public Animal {
public:
    void bark() {
        cout << "Dog is barking" << endl;
    }
};

class Cat : public Animal {
public:
    void meow() {
        cout << "Cat is meowing" << endl;
    }
};

class Cow : public Animal {
public:
    void sound() {
        cout << "Cow is mooing" << endl;
    }
};

int main() {
    Dog d;
    Cat c;
    Cow w;

    d.eat();
    d.bark();

    c.eat();
    c.meow();

    w.eat();
    w.sound();

    return 0;
}