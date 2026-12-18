//DEFICIENT NUMBER

#include<iostream>
using namespace std;
int main()
{
    int n,i=1,sum=0;
    cout<<"Enter Number: ";
    cin>>n;
    while(i<=n/2)
    {
        if(n%i==0)
        {
            sum=sum+i;
        }
        i++;
    }
    if(sum<n)
    {
        cout<<"Deficient Number";
    }
    else
    {
        cout<<"Not a Deficient Number";
    }
}
