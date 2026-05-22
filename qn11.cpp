//Create login system using username/password conditions.
#include <iostream>
using namespace std;
int main()
{
    int username;
    long long password;
    int old_username=1234;
    long long old_password=9851078466;
cout<<"Enter username:";
cin>>username;
cout<<"Enter password: ";
cin>>password;
if (username == old_username)
{
    if (password==old_password)
    {
        cout<<"Welcome to our site";
    }
}else if (username !=old_username || password!=old_password)
{
    cout<<"You have enter incorrect username or password!";
}else
{
    cout<<"Invaild";
}
return 0;
}