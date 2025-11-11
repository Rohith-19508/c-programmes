#include<stdio.h>
int main()
{
    //Type Defination

    long long int a=1234567890;
    typedef long long int lli;
    lli b=1234567890;
    printf("%lld %lld\n",a,b);

    //Enumeration

    typedef enum day{mon,tue,wed=90,thu,fri,sat,sun} day;
    day c=thu;
    printf("Index of thu is %d",c);
}