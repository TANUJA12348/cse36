# include <iostream>
using namespace std;
class Person {
    void showPerson( ) {
        cout<<" I AM A PERSON";
    }
    public:
    void display ( ) {
    cout<<"Inside Person class";
    }
};
class Student: private Person {
    public:
    void showStudent( ) {
        cout<<"Inside Student class";
        display ();
    }
};
int main ( ) {
    Student s;
    s.showStudent();
    return 0;
}