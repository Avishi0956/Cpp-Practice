#include<iostream>
using namespace std;
int main()
{
    char ch;
    for(;;)
    {
        
        if(ch=='p' ||ch=='Q')
        {
            break;
        }
        else
        {
            cout<<"Enter Characters: ";
        cin>>ch;
        }
    }
}