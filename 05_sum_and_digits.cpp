#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    int sum=0;
    for (int i=1; i<=n; i++)
        sum+=i;
    int temp=n;
    int digits=0;
    int digitSum=0;
    while(temp>0){
        digitSum+=temp%10;
        digits++;
        temp/=10;
    }
    cout<<"Sum :"<<sum<<endl<<"Digits: "<<digits<<endl<<"Digit Sum: "<<digitSum<<endl;
    return 0;
}