#include <iostream>
using namespace std;

class Point {
public:
    Point(int x = 0, int y = 0) : x(x), y(y) {}
    Point& operator++();      
    Point  operator++(int); 
    Point& operator--();
    Point  operator--(int);
    void show() const { cout << "(" << x << ", " << y << ")" << endl; }
private:
    int x, y;
};

Point& Point::operator++() {
    ++x;
    ++y;
    return *this;
}

Point Point::operator++(int) {
    Point old = *this;
    ++x;
    ++y;
    return old;
}

Point& Point::operator--() {
    --x;
    --y;
    return *this;
}

Point Point::operator--(int) {
    Point old = *this;
    --x;
    --y;
    return old;
}

int main() {
    Point p(1, 2);
    cout << "p:      "; p.show();
    cout << "++p:    "; (++p).show();
    cout << "p++:    "; (p++).show();
    cout << "p now:  "; p.show();
    cout << "--p:    "; (--p).show();
    cout << "p--:    "; (p--).show();
    cout << "p now:  "; p.show();
    return 0;
}