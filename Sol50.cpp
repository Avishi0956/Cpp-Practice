//FIBONACCI SERIES

#include<iostream>
using namespace std;
int main()
{
    int a=0, b=1, n,c,i=1;
    cout<<"Enter Range: ";
    cin>>n;

    while(i<=n)
    {
        cout<<a<<"\t";
        c=a+b;
        a=b;
        b=c;
        i++;
    }
}