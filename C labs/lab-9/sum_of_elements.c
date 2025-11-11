#include<stdio.h>
int main()
{
    int a[]={10,20,30,40},*p=a,s=0;
    for(int i=0;i<4;i++)
    {
        s+=*(p+i);
    }
    printf("Sum of elements is : %d",s);
}