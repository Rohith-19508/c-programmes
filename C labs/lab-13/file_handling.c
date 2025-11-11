#include<stdio.h>
int main()
{
    FILE *p;
    char name[100];
    p=fopen("demo.txt","w");//Writing file
    fprintf(p,"HI Hello Namaste");
    fclose(p);
    
    p=fopen("demo.txt","a");//Appending file
    fprintf(p,"\nEla Unnaru");
    fclose(p);

    p=fopen("demo.txt","r");//Reading file
    // fgets(name,sizeof(name),p);
    fscanf(p,"%s",name);
    fclose(p);
}