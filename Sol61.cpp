#include<iostream>
using namespace std;
int main()
{
    int n,d,sum=0;
    for(;;)
    {
        cout<<"\nEnter Number: ";
    cin>>n;
    if(n==0)
    {
        cout<<"Zero entered cant be read.";
    }
    else
    {
        sum=sum+n;
    }
    cout<<"Sum: "<<sum;
}
    
}