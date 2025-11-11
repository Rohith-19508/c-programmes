/*#include<stdio.h>
int (*ptr)(int,int);
int add(int a,int b)
{
    printf("%d",a+b);
}
int main()
{
    int a=1,b=2;
    ptr=add;
    ptr(a,b);
}*/

//pointer as parameter of function

#include<stdio.h>
int min_a(int a[],int *p)
{
    for(int i=0;i<=4;i++)
    {
        if(a[i]<*p){
            *p=a[i];
        }
    }
}
int main()
{
    int a[]={98,2,0,4,-1};
    int min=a[0];
    min_a(a,&min);
    printf("%d",min);
}