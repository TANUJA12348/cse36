# include <iostream>
using namespace std;
class A {
    public:
    int a;
    void display () {
        cout << "Value = " << a << endl;
    }
};
class B  {
    public :
    void display ( ) {
        cout << "Value = " << endl;
    }
};
class C: virtual public A,virtual public B {
public :
int b;
void show ( ) {
    cout<<" show"<<endl;
}
};
int main () {
    C C1;
    C1.a=10;
    C1.show();
    C1.display(); 
    return 0;
}