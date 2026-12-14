# include <iostream>
using namespace std;
class Grandfather {
    public:
    void showGrandfather( ) {
        cout<<" This is grandfather class"<<endl;
    }
};
class Father : public Grandfather {
    public:
    void showFather( ) {
        cout<<" This is father class"<<endl;
    }
};
class son : public Father {
    public:
    void showSon () {
        cout<<" This is son class"<<endl;
    }
};
int main ( ) {
    son s;
    s.showGrandfather();
    s.showFather();
    s.showSon();
    return 0;
}