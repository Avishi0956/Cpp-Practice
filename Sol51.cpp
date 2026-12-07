//ARMSTRONG NUMBER

#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int n,sum=0,x, i, d, ans, count=0;
    cout<<"Enter Number: ";
    cin>>n;

    x=n;
    while(n!=0)
    {
        count++;
        n=n/10;
    }
    n=x;
    while(n!=0)
    {
        d=n%10;
        i=1;
        ans=1;
        while(i<=count)
        {
            ans=ans*d;
            i++;
        }
        sum=sum+ans;
        n=n/10;
    }
    if(sum==x)
    {
        cout<<"Amstrong Number";
    }
    else
    {
        cout<<"Not Amstrong Number";
    }
    
    
}