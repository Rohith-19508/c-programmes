#include<stdio.h>

int main()
{
    char name[]="";
    int n;
    printf("Enter your name : ");
    scanf("%s",name);
    do
    {
        printf("Welcome to the greeting!\n1.Say Hi\n2.Say Hello\n3.Say Thanks\n4.Exit\n");
        printf("Enter your choice : ");
        scanf("%d",&n);
        switch(n)
        {
        case 1:
            printf("Hi %s\n",name);
            break;
        case 2:
            printf("Hello %s\n",name);
            break;
        case 3:
            printf("Thanks %s\n",name);
            break;
        case 4:
            break;
        default:
            printf("Enter valid choice\n");
        }
    }
    while(n!=4);
}