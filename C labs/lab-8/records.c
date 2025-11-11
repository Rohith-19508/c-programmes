#include<stdio.h>
int rec(int a,char id[],char name[],int m1,int m2,int m3)
{
    printf("S:No %d\n",a);
    printf("ID No: %s\n",id);
    printf("Name: %s\n",name);
    printf("Marks obtained in subject 1: %d\nMarks obtained in subject 2: %d\nMarks obtained in subject 3: %d\n",m1,m2,m3);
    printf("Total marks: %d\n",m1+m2+m3);
}
int main()
{
    int l;
    printf("Enter no of students : ");
    scanf("%d",&l);
    for(int i=0;i<l;i++)
    {
        int m1,m2,m3;
        char id[10],name[20];
        printf("Enter ID no : ");
        fgets(id,10,stdin);
        printf("Enter the name : ");
        fgets(name,20,stdin);
        printf("Enter marks in subject 1 : ");
        scanf("%d",&m1);
        printf("Enter marks in subject 2 : ");
        scanf("%d",&m2);
        printf("Enter marks in subject 3 : ");
        scanf("%d",&m3);
        rec(i+1,id,name,m1,m2,m3);
    }
}