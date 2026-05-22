#include <iostream>
using namespace std;
int main () 
{
    int n;
    int sum=0;
    cout<<"Enter the number: ";
    cin>>n;
    if (n<0)
    {
        cout<<"Invaild !";
        return 0;
    }
    for (int i=1;i<=n;i++)
    {
        sum+=i;
    }
    cout<<"Sum of first "<< n <<" natural number: "<<sum;
    return 0;
}