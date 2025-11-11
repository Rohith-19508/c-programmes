#include<stdio.h>

int main()
{
    //Without new variable.
    int a,b;
    printf("Enter a number : ");
    scanf("%d",&a);
    printf("Enter a number : ");
    scanf("%d",&b);
    printf("a is %d and b is %d.\n",a,b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("a is %d and b is %d.\n",a,b);

    //with new variable.
    int x,y,temp;
    printf("Enter a number : ");
    scanf("%d",&x);
    printf("Enter a number : ");
    scanf("%d",&y);
    printf("a is %d and b is %d.\n",x,y);
    temp=x;
    x=y;
    y=temp;
    printf("a is %d and b is %d.",x,y);
}