#include<iostream>

using namespace std;

class BaseClass
{
    public:
    void fn1() { cout << "BaseClass::fn1()" << endl; }
    void fn2() { cout << "BaseClass::fn2()" << endl; }
};
class DerivedClass:public BaseClass
{
    public:
    void fn1() { cout << "DerivedClass::fn1()" << endl; }
    void fn2() { cout << "DerivedClass::fn2()" << endl; }
};
int main()
{
    DerivedClass d;

    cout<<"我是派生对象(^_^)"<<endl;
    d.fn1();
    d.fn2();
    DerivedClass* p1 = &d;
    cout << "我是派生类的指针(^o^)" << endl;
    p1->fn1(); p1->fn2();
    BaseClass* p2 = &d;
    cout << "我是基类的指针(>_<)" << endl;
    p2->fn1(); p2->fn2();
}
