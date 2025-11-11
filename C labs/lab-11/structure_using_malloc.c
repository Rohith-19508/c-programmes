#include<stdio.h>
#include<stdlib.h>

int main()
{
    struct Stu
    {
        int id;
        char name[20];
    };
    struct Stu *p;
    int n;
    printf("Enter no of students : ");
    scanf("%d",&n);
    p=(struct Stu *)malloc(n*sizeof(struct Stu));
    if(p==NULL)
    {
        printf("Empty");
    }
    for(int i=0;i<n;i++)
    {
        printf("Enter the student id : ");
        scanf("%d",&((p+i)->id));
        printf("Enter the student name : ");
        scanf("%s",&((p+i)->name));
    }
    for(int i=0;i<n;i++)
    {
        printf("Student id : %d\n",(p+i)->id);
        printf("Student name : %s\n",(p+i)->name);
    }
}