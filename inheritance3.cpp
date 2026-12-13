# include <iostream>
using namespace std;
class Person {
    private :
    void showPrivate() {
        cout<<"Inside private function of Person class";
    }
        protected:
        void showProtected ( ) {
            cout<<"Inside protected function of Person class";
        }
public :

    void showPublic ( ) {
        cout<<"Inside public function of Person class";
    }
    
};
class Student: public Person {
    public:
    void showPrivateStudent( ) {
        cout<<"Inside Student class";
       
    }
    void showProtectedStudent( ) {
        cout<<"Inside Student class";
        showProtected ();
    }
    void showPublicStudent( ) {
        cout<<"Inside Student class";
        showPublic ();
    }
};
int main ( ) {
    
    Student s;
    s.showPrivateStudent();
    cout<<endl;
    s.showProtectedStudent();
    cout<<endl;
    s.showPublicStudent();
    return 0;
}