#include<stdio.h>
long int fact(int n)
{
    int res;
    if(n==0)
    {
        return 1;
    }
    else
    {
        res=n*fact(n-1);
    }
    return res;
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    printf("%ld",fact(n));
}