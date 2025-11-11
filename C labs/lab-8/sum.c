#include<stdio.h>
int sum(int b);
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    int x=sum(n);
    printf("%d",x);
}
int sum(int b)
{
    if(b==1)
    {
       return 1;  
    }
    else
    {
        return b+sum(b-1);
    }
}