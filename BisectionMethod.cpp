#include<bits/stdc++.h>
using namespace std;

// Define the function for which we are finding the root
double f(double x) {
    return x*x*x - 4*x - 10;  
}


void bisection(double a, double b, double tolerance, int maxIterations) {
       double c;

    if (f(a) * f(b) >= 0) {
        cout << "Invalid interval. f(a) and f(b) must have opposite signs.\n";
        return ;
    }
 
    for (int i = 0; i < maxIterations; i++) {
        
      c = (a + b) / 2;//find middle point

        if (fabs(f(c)) < tolerance) {
            break;
        }

        if (f(a) * f(c) < 0) {
            b = c;
        } else {
            a = c;
            
        }
        
    }
cout << "The root is approximately: " << c << endl;

}

int main() {
    // Fixed interval and parameters
    double a = 2;
    double b = 3;
    double tolerance = 0.0001;
    int maxIterations = 1000;

    bisection(a, b, tolerance, maxIterations);

    return 0;
}
