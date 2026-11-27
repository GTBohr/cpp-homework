#include<iostream>

using namespace std;

class Base
{
    public:
        Base(int i=0)
        {
            a = i;
        }
    protected:
        int a;
};
class Derived:public Base
{
    public:
    Derived(int i = 0)
    {
        b = i;
        a = 5;
    }
    void Print()
    {
        cout<<"a="<<a<<endl;
        cout<<"b="<<b<<endl;
    }
    private:
        int b;
};

int main()
{
    Derived d1;
    Derived d2(10);
    d1.Print();
    d2.Print();
}
