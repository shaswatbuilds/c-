//Check if temperature is above 30.
#include <iostream>
using namespace std;
int main () 
{
    float F;
    cout<<"Enter the F: ";
    cin>>F;
    float C = (F-32)*5.0/9.0;
    if (C>30)
    {
        cout<<"Temperature is above 30.";
    } 
    return 0;
}