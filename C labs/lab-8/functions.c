#include<stdio.h>

int add(int a,int b,int c);//function declaration.
int sum(int *a,int *b)//function with call by reference
{
    return *a+*b;
}
int main()
{
      int a=1,b=2,c=3;
      printf("%d",add(a,b,c));//function call
      printf("%d",sum(&a,&b));
}
int add(int a,int b,int c)//function definition.
{
    int w=a+b+c;
    return w;
}