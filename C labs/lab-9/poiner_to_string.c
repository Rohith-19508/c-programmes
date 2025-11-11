#include<stdio.h>
int main()
{
    int a[]={12,34,56,78};
    int *p=a;
    printf("%d\n",*p);
    p=p+3;
    printf("%d\n",*p);
    p=p-2;
    printf("%d\n",*p);
}