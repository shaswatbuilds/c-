#include <iostream>
using namespace std;
int main()
{
    int sign =1;
    int n;
    int reverse=0;
    cout<<"Enter number: ";
    cin>>n;
    if(n<0)
    {
        sign=-1;
        n=-n;
    }
    for (; n>0;n=n/10)
    {
        int digit=n%10;
        reverse= reverse*10+digit;
    }
    reverse=reverse*sign;
    cout<<"Reversed number: "<< reverse;
    return 0;
}