#include <iostream>
#include <cmath>

using namespace std;

double f(double x){
    return pow(x, 4) - 3 * (pow(x, 3)) + 2 * x * x + 6 * x;
}

double bisection(double a, double b, double E){
    double mid;
    int count = 0;
    mid = (a + b)/2;
    double fa = f(a);
    double fb = f(b);

    while(f(mid) > E){
        mid = (a + b)/2;
        count++;
        
        if(fabs(f(mid)) < E){
            return mid;
        }
        if(fa * f(mid) < 0){
            b = mid;
            fb = f(mid);
        }
        else{
            a = mid;
            fa = f(mid);
        }
    }

    cout << "iterations : " << count << endl;
    return (a + b)/2;
}

int main(){
    double ends = fabs(sqrt(pow(-3, 2) - 2*2));
    double start = -ends;
    double E = 1e-4;
    double a = start, b;
    double step = 0.5;
    while(a < ends){
        b = a +step;
        if(fabs(f(a)) < E){
            cout << "The root is at = " << a << endl;
        }

        if(f(a) * f(b) < 0){
            double root = bisection(a, b, E);
            cout << "The roots is in between " << a << " and " << b << endl; 
            cout<< "The root is = " << root << endl;
        }
        a = b;
    }
}