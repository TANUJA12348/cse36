# include <iostream>
using namespace std;
class Animal {
    public :
    void eat ( ) {
        cout<<" I am eating"<<endl;
    }
};
class Dog : public Animal {
    public:
    void bark ( ) {
        cout<<" I am Barking"<<endl;
    }
};
int main () {
    Dog d;
    d.eat();
    d.bark();
    return 0;
}