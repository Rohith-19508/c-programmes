#include<stdio.h>

int gcd(int a,int b)
{
    int res=a%b;
    if(res==0)
    {
        return b;
    }
    else
    {
        return gcd(b,res);
    }
}
int main()
{
    printf("%d",gcd(12,23));
}