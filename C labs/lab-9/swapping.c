#include<stdio.h>
int swap(int a,int b)
{
    int *p=&a;
    int c;
    c=*p;
    *p=b;
    b=c;
}
int main()
{
    int a=10,b=20,c;
    int *p=&a,*q=&b;
    c=*p;
    *p=*q;
    *q=c;
    printf("a: %d\nb: %d\n",a,b);
    int x=30,y=40;
    swap(x,y);
    printf("x: %d\ny: %d",x,y);
}
