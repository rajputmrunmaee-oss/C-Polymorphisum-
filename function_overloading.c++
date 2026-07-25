#include<iostream>
using namespace std;
class value
{
    public:
    void myfun(int a)
    {
        cout<<"\n value of a is :- "<<a;
    }
    
    int myfun(int a,int b)
    {
        cout<<"\naddition is :-"<<a <<"+"<<b<<"= "<<a+b;
    }

    string myfun(string str)
    {
        cout<<"\n string is :- "<<str;
    }

    double myfun(double d)
    {
       cout<<"\n value of double is :- "<<d;
    }
};

int main()
{
   class value v;
   v.myfun(10);  
}