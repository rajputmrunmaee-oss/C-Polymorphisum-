#include<iostream>
using namespace std;
class value
{
    private:
    int num;

    public:
    value() : num(10) {} // when you allocate the data then {} are mendatory

    void operator ++()
    {
        ++num;
    }

    void dis()
    {
        cout<<"\n value of num is :- "<<num;
    }
};

int main()
{
    class value v;
    ++v; // function call
    v.dis();
}