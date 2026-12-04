#include<iostream>

using namespace std;

class Shape {
public:
    virtual double getArea() const = 0;
    virtual double getPerim() const = 0;
    virtual ~Shape() {}
};
class Rectangle : public Shape {
private:
    double w, h;
public:
    Rectangle(double w, double h) : w(w), h(h) {}
    double getArea()  const override { return w * h; }
    double getPerim() const override { return 2 * (w + h); }
};

class Circle : public Shape {
private:
    double r;
public:
    Circle(double r) : r(r) {}
    double getArea()  const override { return 3.14159 * r * r; }
    double getPerim() const override { return 2 * 3.14159 * r; }
};

int main() {
    Shape* shapes[2] = { new Rectangle(3, 4), new Circle(2) };
    for (int i = 0; i < 2; i++)
        cout << shapes[i]->getArea() << " " << shapes[i]->getPerim() << endl;
    for (int i = 0; i < 2; i++)
        delete shapes[i];
}