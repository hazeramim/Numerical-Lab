#include <bits/stdc++.h>
using namespace std;

double func(double x) {
    return 2 * x - log10(x) - 7;
}

void regulaFalsi(double a, double b, double tolerance, int maxIterations) {
    if (func(a) * func(b) >= 0) {
        cout << "Invalid interval. f(a) and f(b) must have opposite signs.\n";
        return;
    }

    double c;
    cout << fixed << setprecision(6);
    cout << "Iter\ta\t\tb\t\tc\t\tf(c)\n";

    for (int i = 1; i <= maxIterations; i++) {
        c = (a * func(b) - b * func(a)) / (func(b) - func(a));


        cout << i << "\t" << a << "\t" << b << "\t" << c << "\t" << func(c) << endl;

        if (fabs(func(c)) < tolerance) {
            cout << "\nThe Approximate root is: " << c << endl;
            cout << " Total Iterations: " << i << endl;
            return;
        }

        if (func(a) * func(c) < 0)
            b = c;
        else
            a = c;
    }

    cout << "\n Method did not converge in " << maxIterations << " iterations.\n";
}

int main() {
    double a = 3.5;
    double b = 4.0;
    double tolerance = 0.0001;
    int maxIterations = 1000;

    regulaFalsi(a, b, tolerance, maxIterations);
    return 0;
}