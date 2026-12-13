# include <iostream>
using namespace std;
class A {
    public:
    void getdata ( ) ;
};
class B: public A {
    public :
    void display ( );
};
void A :: getdata( ) {
    cout<<"Inside Base class";
}
void B :: display ( ) {
    cout<<"Inside Derived class";
}
int main ( ) {
    
    B obj;
    obj.getdata ( );
    obj.display ( );
    return 0;
}