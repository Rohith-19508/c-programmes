#include<stdio.h>

int main()
{
    int a[]={2,4,3,2,5,6,5},b[7],c=0,t=0;
    for(int i=0;i<=6;i++)
    {
        for(int j=0;j<=6;j++)
        {
            if(a[i]==a[j])
            {
                c=c+1;
            }
            if(c>=2)
            {
                b[t]=a[i];
                t+=1;
            }
        }
        c=0;
    }
    for(int i=0;i<=6;i++)
    {
        printf("\n%d ",b[i]);
    }
}