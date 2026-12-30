#include <iostream>
using namespace std;

template<class T1, class T2>
class Example {
    T1 a;
    T2 b;

public:
    void getdata(T1 x, T2 y);
    void display();
};

// Function definition outside class
template<class T1, class T2>
void Example<T1, T2>::getdata(T1 x, T2 y) {
    a = x;
    b = y;
}

template<class T1, class T2>
void Example<T1, T2>::display() {
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
}

int main() {
    Example<int, float> obj;

    obj.getdata(10, 20.5);
    obj.display();

    return 0;
}