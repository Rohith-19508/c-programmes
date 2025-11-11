#include<stdio.h>
#include<string.h>

//Nested Structure

struct Outer
    {
        int a;
        float b;
        char c;
        struct Inner
        {
            int a1;
            float b1;
            char c1;
        }inner;
    }outer;
int main()
{
    struct Student//Definition and Declaration
    {
        int id;
        char name[20];
        float cgpa;
    }me;
    me.id=2;//Initialization
    me.cgpa=9.1;
    strcpy(me.name,"Mad");
    struct Student my={1,"kedhar",9.0};//Declaration and Initialization
    printf("name is %s\n",my.name);//Accessing

    //By using pointers
    
    struct Student my2={3,"Amar",9.5};
    struct Student *p=&my2;
    printf("Name : %s",p->name);
    
    outer.inner.a1=1;
    printf("\n%d",outer.inner.a1);
    
    //Array of Structures

    struct Student s[10]={me,my,my2};
    for(int i=0;i<3;i++) //Accessing
    {
        printf("\nName : %s",s[i].name);
    }
}