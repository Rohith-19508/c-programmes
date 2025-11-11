#include<stdio.h>

int main()
{
    // int b[10];
    // printf("%d\n",b[10]);
    // int c[]={1,2,3};
    // printf("%d\n",c[0]);
    //printf("%ld",sizeof(c));

    //Array from user
    int a[100],n;
    printf("Enter the length : ");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("Enter the number : ");
        scanf("%d",&a[i]);
    }
    printf("Elements are ");
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    //length of an array.
    int m=sizeof(a)/sizeof(a[0]);
    printf("\nLength of an array is %d",m);
    int max=a[0],min=a[0];
    for(int i=0;i<n;i++)
    {
        if(max<a[i])
        {
            max=a[i];
        }
        if(min>a[i])
        {
            min=a[i];
        }
    }
    printf("\nmax is %d and min is %d\n",max,min);
}