#include <iostream>
using namespace std;

class Animal {
public:
    virtual void speak() { cout << "动物叫\n"; }
    virtual ~Animal() {}
};

class Dog : public Animal {
public:
    void speak() override { cout << "汪汪\n"; }
};

class Cat : public Animal {
public:
    void speak() override { cout << "喵\n"; }
};

int main() {
    Animal* zoo[2] = { new Dog, new Cat };
    for (int i = 0; i < 2; i++)
        zoo[i]->speak();
    for (int i = 0; i < 2; i++)
        delete zoo[i];
}