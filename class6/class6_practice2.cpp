
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;



class Function {                        
public:
    virtual double operator () (double x) const = 0;  
    virtual ~Function() { }
};

class MyFunction : public Function {    
public:
    virtual double operator()(double x) const;         
};

class Integration {                     
public:
    virtual double operator () (double a, double b, double eps) const = 0;
    virtual ~Integration() { }
};

class Trapz : public Integration {      
public:
    Trapz(const Function &f) : f(f) {}  
    virtual double operator ()(double a, double b, double eps) const;
private:
    const Function &f;
};


double MyFunction::operator () (double x) const {       
    return log(1.0 + x) / (1.0 + x * x);
}

double Trapz::operator () (double a, double b, double eps) const {
    bool done = false;                  
    int n = 1;
    double h = b - a;
    double tn = h * (f(a) + f(b)) / 2;  
    double t2n;
    do {
        double sum = 0;
        for (int k = 0; k < n; k++) {
            double x = a + (k + 0.5) * h;
            sum += f(x);
        }
        t2n = (tn + h * sum) / 2.0;     
        if (fabs(t2n - tn) < eps)
            done = true;                
        else {                          
            tn = t2n;
            n *= 2;
            h /= 2;
        }
    } while (!done);
    return t2n;
}


int main() {                            
    MyFunction f;                       
    Trapz trapz(f);                     
    cout << "TRAPZ Int: " << setprecision(7) << trapz(0, 2, 1e-7) << endl;
    return 0;
}
