#include<iostream>
using namespace std;
int main()
{
    int n,count=0;
    for(;;)
    {
        cout<<"\nEnter number: ";
        cin>>n;
        if(n<0)
        {
            cout<<"\nNegative number entered.";
            break;
        }
        else
        {
            count++;
        }
        cout<<"\nCount of positive number entered: "<<count;
    }
    
    
}