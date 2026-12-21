#include<iostream>
using namespace std;
int main()
{
    int n, min=9;
    for(;;)
    {
        
        cout<<"Enter Number: ";
        cin>>n;
        if(n==0)
        {
            cout<<"Zero entered cannot run now";
            break;
        }
        else
        {
            if(n<min)
            {
                min=n;
            }
        
        }
           
    }
    cout<<"Minimum Number: "<<min;
    
}