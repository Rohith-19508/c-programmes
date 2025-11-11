#include<stdio.h>

int main()
{
    int num;
    printf("Enter the number : ");
    scanf("%d",&num);
    if(num!=0)
    {
        if(num>0)
        {
            printf("%d is a positive number.\n",num);
        }
        else{
            printf("%d is a negative number.\n",num);
        }
    }
    else{
        printf("Given number is zero.\n");
    }

    float balance=5000,amount;
    int pin=1234,epin;
    printf("Enter the pin : ");
    scanf("%d",&epin);
    
    if(epin==pin)
    {
        printf("Enter the amount : ");
        scanf("%f",&amount);
        if(amount<=balance)
        {
            printf("Thank You...\nAmount : %.2f\nBalance : %.2f",amount,(balance-amount));
        }
        else{
            printf("Insufficient balance.\nBalance : %.2f",balance);
        }
    }
    else{
        printf("Incorrect pin");
    }
}