#include<stdio.h>
void sum(int x,int y)//function with parameters and without return type.
{
    printf("%d",x+y);
}
int add(int x,int y)//function with parameters and with return type.
{
    return x+y;
}
void k()//function without return type and without parameters.
{
    printf("\nHello world");
}
int l()//function with return type and without parameters.
{
    int p=0;
    return p;
}
int main()
{
    int a=10,b=10;
    sum(a,b);
    printf("\n%d",add(a,b));
    k();
    printf("\n%d",l());
}