#include <iostream>
#include <cmath>
using namespace std;

double ROOT(double (*f)(double), double a, double b, double eps) {
    double middle = a + (b - a) / 2;
    double f_middle = f(middle);
    if (fabs(f_middle) < eps) {
        return f_middle;
    } else if (f(a)*f_middle < 0) {
        return ROOT(f, a, middle, eps);
    } else {
        return ROOT(f, middle, b, eps);
    }
}

double test_f(double x) {
    return 2*x;
}

int main() {
    cout << ROOT(test_f, -300.0, 1.0, 1e-10) << endl;
    return 0;
}