#include<stdio.h>
int main()
{
    int n1,n2,min,i;
    printf("Enter First Number : ");
    scanf("%d",&n1);
    printf("Enter Second Number : ");
    scanf("%d",&n2);
    min=n1;
    if(n2<min)
    {
        min=n2;
    }
    i=min;
    while(i>1)
    {
        if(n1%i==0 && n2%i==0)
        {
            break;
        }
        else
        {
            i--;
        }
    }
    if(i==1)
    {
        printf("Co-prime");
    }
    else
    {
        printf("Not Co-prime");
    }
}
