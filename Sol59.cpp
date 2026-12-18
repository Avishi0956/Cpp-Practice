//ABUNDANT NUMBER

#include<iostream>
using namespace std;
int main()
{
    int n,i=1,sum=0;
    cout<<"Enter Number: ";
    cin>>n;

    while(i<=n/2) //Beacuse proper ivisors are always in range 1 to n/2
    {
        if(n%i==0)
        {
            sum=sum+i;
           
        }
         i++;
    }
    if(sum>n)
    {
        cout<<"Abundant Number";
    }
    else
    {
        cout<<"Not an Abundant Number";
    }

}