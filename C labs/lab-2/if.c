#include<stdio.h>
#include<stdbool.h>

int main()
{
    int age;
    printf("Enter your age : ");
    scanf("%d",&age);
    bool flag=true;
    if(true)
    {
        printf("You are eligible for voting.\n");
    }
    int price;
    printf("Enter your price : ");
    scanf("%d",&price);
    if(price>5000)
    {
        printf("You are eligible for the discount.\n");
        return 0;
    }
    else
    {
        printf("You are not eligible for the discount.\n");
    }
    printf("Program ends...");
}