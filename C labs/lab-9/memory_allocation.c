#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
    //Malloc

    /*int n;
    printf("Enter the length : ");
    scanf("%d",&n);
    int *arr;
    arr=(int *)malloc(n*sizeof(int));
    if(arr==NULL)
    {
        printf("No space.");
    }
    for(int i=0;i<n;i++)
    {
        printf("Enter the element : ");
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        printf("\n%d",arr[i]);
    }
    free(arr);*/

    //calloc

    char *str;
    str=(char *)calloc(3,sizeof(char));
    strcpy(str,"hi");
    if(str==NULL)
    {
        printf("No space.");
    }
    printf("String before realloc : ");
    printf("%s\n",str);

    //realloc

    str=(char *)realloc(str,10);
    strcpy(str,"hi students");
    printf("String after realloc : ");
    printf("%s",str);
    free(str);
}