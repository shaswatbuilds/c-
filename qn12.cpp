#include <iostream>
using namespace std;
int main() 
{
    int a,b;
    cout<<"Enter any Two number: ";
    cin>>a>>b;
    string num=(a > b)?"The given number is greater than b" : "The given number is greater than a";
    cout<<num;
    return 0;
}