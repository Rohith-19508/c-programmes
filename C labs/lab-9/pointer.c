#include<stdio.h>
int main()
{
    //Pointers

    /*int a=10;
    int *p=&a;
    printf("The value of a : %d\n",a);
    printf("The adress of a : %p\n",&a);
    printf("The adress of a(pointer) : %p\n",p);
    printf("The value of a(pointer) : %d",*p);//This is called dereferencing.*/

    //Pointer to pointer

    /*int a=10;
    int *p=&a,**q=&p;
    printf("The value of p : %d\n",*p);
    printf("The address of a : %p\n",p);
    printf("The value of q : %d\n",**q);
    printf("The adress of p : %p\n",q);*/

    //pointer to array
    int a[]={1,2,3,4};
    int *p=a;
    for(int i=0;i<4;i++)
    {
        printf("The value of a[%d] : %d\n",i,*(p+i));
        printf("The adress of a[%d] : %p\n",i,p+i);
    }

}
