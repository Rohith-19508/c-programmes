#include<stdio.h>

int main()
{
    int num;
    printf("Enter the number : ");
    scanf("%d",&num);
    switch(num)
    {
    case 1:
        printf("Monday\n");
        break;
    case 2:
        printf("Tuesday\n");
        break;
    case 3:
        printf("Wednesday\n");
        break;
    case 4:
        printf("Thursday\n");
        break;
    case 5:
        printf("Friday\n");
        break;
    case 6:
        printf("Saturday\n");
        break;
    case 7:
        printf("Sunday\n");
        break;
    default:
        printf("Enter valid number.\n");
    }

    char sign;
    int a=2,b=4;
    printf("Enter the sign : ");
    scanf(" %c",&sign);
    switch(sign)
    {
    case '+':
        printf("%d\n",(a+b));
        break;
    case '-':
        printf("%d\n",(a-b));
        break;
    case '*':
        printf("%d\n",(a*b));
        break;
    case '/':
        printf("%.2f\n",(a/b));
        break;
    case '%':
        printf("%d\n",(a%b));
        break;
    default:
        printf("Enter valid sign.\n");
    }
}