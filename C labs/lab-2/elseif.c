#include<stdio.h>

int main()
{
    int marks;
    printf("Enter your marks : ");
    scanf("%d",&marks);
    printf("Your grade is ");
    if(marks>100)
    {
        printf("Enter valid marks");
    }
    else if (marks>90)
    {
        printf("Ex\n");
    }
    else if (marks>80)
    {
        printf("A\n");
    }
    else if (marks>70)
    {
        printf("B\n");
    }
    else if (marks>60)
    {
        printf("C\n");
    }
    else if (marks>50)
    {
        printf("D\n");
    }
    else if (marks>40)
    {
        printf("E\n");
    }
    else
    {
        printf("REM\n");
    }
    
    int temp;
    printf("Enter the temparature : ");
    scanf("%d",&temp);
    printf("It is ");
    if(temp>40)
    {
        printf("extremely hot\n");
    }
    else if (temp>30)
    {
        printf("hot\n");
    }
    else if (temp>20)
    {
        printf("modarate\n");
    }
    else if (temp>10)
    {
        printf("cold\n");
    }
    
}