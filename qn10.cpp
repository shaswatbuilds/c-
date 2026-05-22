#include <iostream>
using namespace std;
int main ()
{
    float x,y;
    char op;
    cout<<"Enter the two number: ";
    cin>>x>>y;
    cout<<"Enter the operator(+,-,*,/): ";
    cin>>op;
    if(op=='+')
    {
        cout<<"Sum: "<<x+y;
    }
    else  if(op=='-')
    {
        cout<<"Difference: "<<x-y;
    } else  if(op=='*')
    {
        cout<<"Product: "<<x*y;
    } else if(op=='/')
    {
        cout<<"Division:"<<x/y;
    } else
    {
        cout<<"Invaild operator";
    }
    return 0;
}