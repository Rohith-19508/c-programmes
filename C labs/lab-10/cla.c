#include<stdio.h>
int main(int argc,char *argv[])
{
    printf("%d\n",argc);
    for(int i=0;i<=3;i++)
    {
        printf("%d ",argv[i]);
    }
}