#include<stdio.h>
#include<string.h>

int main()
{
    char k[]="aedhaa",l[]="kedhar";
    printf("%d",strncmp(k,l,3));
    //finding length
    /*int c=0;
    char k[]="Hello";
    for(int i=0;k[i]!='\0';i++)
    {
        c+=1;
    }
    printf("%d",c);*/

    //Password
    char pass[]="";
    printf("Enter your password : ");
    scanf("%s",pass);
    if(strlen(pass)>=8)
    {
        printf("Strong password");
    }
    else
    {
        printf("Weak password");
    }
}