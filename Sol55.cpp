#include<iostream>
using namespace std;
int main()
{
        int n,i=1;
    double sum=0;
    printf("Enter Range : ");
    scanf("%d",&n);
    while(i<=n)
    {
        sum=sum+(double)1/i;
        i++;
    }
    printf("Sum : %4lf",sum);

}