#include<iostream>
using namespace std;
int main()
{
    int  pc;
    for(;;)
    {
        if(pc==324009)
        {
            
            cout<<"Correct password entered";
            break;
        }
        else
        {
            cout<<"Enter pincode: ";
            cin>>pc;
        }
        
    }
}