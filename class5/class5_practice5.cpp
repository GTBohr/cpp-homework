#include<iostream>

using namespace std;

class Shape
{
    public :
    Shape(int i = 1 )
    {
        a = i;
    }
    protected:
    int a;
};

class Rectangle:public Shape
{
    public:
    Rectangle(int A = 1,int B = 1)
    {
        Area = A*B;
    }
    int Area;
    void get_area()
    {
        cout<<"rectangle:"<<Area<<endl;
    }
};
class Circle:public Shape
{
    public:
    double pi = 3.14;
    Circle(int R = 1)
    {
        Area = pi*R*R;
    }
    void get_area()
    {
        cout<<"circle:"<<Area<<endl;
    }
    private:
    double Area;
};

int main()
{
    Circle c(2);
    c.get_area();
    Rectangle r(3,4);
    r.get_area();
}
