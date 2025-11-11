#include<stdio.h>
#include<string.h>
union k{
    int id;
    char name[20];
};
int main()
{
    union k s;
    s.id=1;
    strcpy(s.name,"Kedhar");
    printf("ID :%d\n",s.id);
    printf("NAME :%s\n",s.name);
    printf("%d",sizeof(s));
}