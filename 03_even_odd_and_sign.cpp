#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n > 0)
        cout<<"Sign: Positive"<<endl;
    else if (n < 0)
        cout<<"Sign: Negative"<<endl;
    else
        cout<<"Sign: Zero";
    if (n % 2 == 0)
        cout<<"Parity: Even" <<endl;
    else
        cout<<"Parity: Odd" <<endl;
    return 0;
}