//Perfect Square using repeated subtraction of odd numbers.

#include<iostream>
using namespace std;
int main()
{
    int n, i=1;
    cout<<"Enter Number: ";
    cin>>n;
    while(n>0)
    {
        n=n-i;
        i=i+2;
    }
    if(n==0)
    {
        cout<<"Perfect Square";
    }
    else
    {
        cout<<"Not a perfect Square";
    }
}

