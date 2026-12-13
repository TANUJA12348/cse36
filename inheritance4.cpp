#include<iostream>
using namespace std;
class Person
{
    private:
    void showprivatePerson()

    {
        cout<<"show() in private section"<<endl;
    }
    protected:

 void showprotectedPerson()

    {
        cout<<"show() in protected section"<<endl;
    }
    public:
     void showpublicPerson()

    {
        cout<<"show() in public section"<<endl;
        showprivatePerson();
    }
};
class Student:private Person
{
    private:
    void showprivateStudent()
    {
         
        cout<<"show() in private section"<<endl;
    
    }
    protected:
     void showprotectedPerson()

    {
        cout<<"show() in protected section"<<endl;
    }
    public:
     void showpublicPerson()

    {
        cout<<"show() in public section"<<endl;
        showprotectedPerson();
    }
};
int main()
{

    Student S;
    S.showpublicPerson();
    Person P;
    P.showpublicPerson();
    return 0;
}