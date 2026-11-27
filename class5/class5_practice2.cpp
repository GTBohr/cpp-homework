#include<iostream>

using namespace std;

class Base{};

class Derived:public Base
{
    public:
    Derived(int i = 0)
    {
        b = i;
    }
    void Print()
    {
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
