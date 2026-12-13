#include<iostream>
using namespace std;
int main()
{
    int n,i=1,t;
    cout<<"Enter Number: ";
    cin>>n;
    while(i<=n)
    {
        cout<<t<<"\t";
        t=(i*(i+1))/2;
        i++;

    }
   
}