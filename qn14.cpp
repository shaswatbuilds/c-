//Print even numbers between 1 to 100.
#include <iostream>
using namespace std;
int main ()
{
    int n;
    cout<<"Enter the number up to 100: ";
    cin>>n;
    if(n>100)
    {
        cout<<"You can only enter upto 100 number";
        return 0;
    }
    for (int i=0 ;i<=n; i++)
    {
        if (i%2==0)
        {
            cout<<i<<endl;
        }
    }
    return 0;
}
