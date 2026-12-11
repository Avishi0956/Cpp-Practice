#include<stdio.h>
int main()
{
    int n,i=1,sum=0;
    printf("Enter Range : ");
    scanf("%d",&n);
    while(i<=n)
    {
        if(i%2!=0)
        {
            printf("%d\t",i);
            sum=sum+i;
        }
        else
        {
            printf("-%d\t",i);
            sum=sum-i;
        }
        i++;
    }
    printf("\nSum: %d",sum);
}
