#include <iostream>
using namespace std;
int main() 
{
    int n;
    int product=1;
    cout<<"Enter number: ";
    cin>>n;
    if (n<0)
    {
        cout<<"Invaild !";
        return 0;
    }
    for (int i=n; i>0;i--)
    {
        product*=i;
    }
    cout<<endl;
    cout<<"The factorial of a given number "<<n<<" : "<< product;
    return 0;
}