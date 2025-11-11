#include<stdio.h>
#include<string.h>

int main()
{
    char a[100],c,z=0,k;
    printf("Enter the string : ");
    fgets(a,100,stdin);
    int n=strlen(a);
    printf("%lu",n);
    for(int j=0;j<n;j++)
    {
        for(int i=j+1;i<n;i++)
        {
            if(a[j]>a[i])
            {
                k=a[j];
                a[j]=a[i];
                a[i]=k;
            }
        }
    }
    printf("%s",a);
}