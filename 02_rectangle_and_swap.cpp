#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a, b;
    cin >>a>>b;
    cout<<"Area: "<<a * b<<endl<<"Perimeter: "<<2*(a + b)<<endl;
    double diagonal = sqrt(static_cast<double>(a) * a + static_cast<double>(b) * b);
    cout<<"Diagonal: "<<diagonal<<endl;
    int temp = a;
    a = b;
    b = temp;
    cout<<"After Swap: a = "<<a<<" b = "<<b<<endl;
    return 0;
}