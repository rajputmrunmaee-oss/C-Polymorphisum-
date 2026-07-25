#include<iostream>
using namespace std;
class base
{
    public:
    virtual void myfun()
     {
        cout<<"\n this is base class function";
     }
};
class derived :public base
{
    public:
    void myfun()
    {
        cout<<"\n this is derived class function";
    }
};

int main()
{
    class derived d;
    class base *ptr;
    ptr=&d;
    ptr->myfun(); // compile time execution
    d.myfun();// compile time execution
    ptr->base::myfun();// run time execution
}