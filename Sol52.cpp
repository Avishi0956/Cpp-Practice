//STRONG NUMBER

#include<iostream>
using namespace std;
int main()
{
    int x,n,f,i,sum=0,d;
    cout<<"Enter Number:";
    cin>>n;
    x=n;
    while(n!=0)
    {
        d=n%10;
        f=1;
        i=1;
    while(i<=d)
    {
        f=f*i;
        i++;
       
    }
     sum=sum+f;
     n=n/10;

    }
    
    if(sum==x)
    {
        cout<<"Strong Number";

    }
    else
    {
        cout<<"Not a strong Number";
    }
}