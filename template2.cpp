# include <iostream>
using namespace std;
class Example {
    public:
    void operator ( ) ( ) {
        cout<<" hello";
    }
};
int main ( ) {
    Example E;
    E ( );
    return 0;
}