# include <iostream>
using namespace std;
class Father {
    public:
    void showFather( ) {
        cout<<" This is father class"<<endl;
    }
};
class Mother {
    public:
    void showMother( ) {
        cout<<" This is mother class"<<endl;
    }
};
class child:public Father,public Mother {
    public:
    void showchild () {
        cout<<" This is child class"<<endl;
    }
};
int main ( ) {
    child c;
    c.showFather();
    c.showMother();
    c.showchild();
    return 0;
}