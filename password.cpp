#include<iostream>
using namespace std;
int main ()
{
    bool Validpassword=true;
    string password;
    do
    {
    cout<<"Enter your pasword"<<endl;
    cin>>password;
    if(password=="Python123")
    {
    cout<<"Congratulation your password is correct "<<endl;
     break;
    }
    else
    {
    cout<<"Your pasword is incorrect . Try again"<<endl;
    continue;
    }
    }
    while(Validpassword);
    return 0;


}
