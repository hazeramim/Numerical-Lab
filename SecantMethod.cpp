#include<bits/stdc++.h>
using namespace std;


double f(double x) {
    return x * x * x -x - 9;  
}

void secant(double x1, double x2, double tolerance, int maxIterations) {
    double c;
    int iteration;

    cout << "Iteration\tx1\t\tx2\t\tx0\n";

    for (iteration = 1; iteration <= maxIterations; iteration++) {
        if (f(x2) - f(x1) == 0) {
            cout << "Division by zero error in iteration " << iteration << endl;
            return;
        }

        c = (x1 * f(x2) - x2 * f(x1)) / (f(x2) - f(x1));  
        cout << iteration << "\t\t" << x1 << "\t\t" << x2 << "\t\t" << c << endl;

       
        if (fabs(f(c)) < tolerance) {
            cout << "\nRoot of the equation = " << c << endl;
            cout << "Number of iteration= " << iteration << endl;
            return;
        }

        // Update the values for next iteration
        x1 = x2;
        x2 = c;
    }

    cout << "\nMethod did not converge in " << maxIterations << " iterations." << endl;
}

// Main driver code
int main() {
    double x1 = 2, x2 = 3;        
    double tolerance = 0.0001;   // Tolerance
    int maxIterations = 100;     // Maximum iterations

    secant(x1, x2, tolerance, maxIterations);
    return 0;
}
