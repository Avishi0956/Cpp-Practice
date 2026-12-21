#include<iostream>
using namespace std;
int main()
{
    int n, max=0;
    for(;;)
    {
        cout<<"Enter Numbers: ";
        cin>>n;
       if(n<0)
    {
        break;
    }
    else
    {
        if(n>max)
        {
            max=n;
        }
    }
    

    }
    cout<<"Maximum Number: "<<max;
}
    
    

