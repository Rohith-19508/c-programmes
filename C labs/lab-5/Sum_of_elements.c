#include<stdio.h>

int main()
{
    int a[]={1,2,3,4,5},s=0;
    for(int i=0;i<=4;i++)
    {
        s+=a[i];
    }
    printf("The sum is %d\n",s);

    //average
    int n=sizeof(a)/sizeof(a[0]);
    float avg=s/n;
    printf("The average is %.2f",avg);
}