#include <stdio.h>
int main()
{
    /*int n;
    fprintf(stdout,"Enter a number: ");
    fscanf(stdin,"%d", &n);
    fprintf(stdout, "You entered number: %d", n);
    fprintf(stderr, "This an error message!\n");*/

    FILE *p;
    char k;
    p=fopen("demo.txt","r");
    if(p==NULL)
    {
        fprintf(stdout,"No Content in the file");
    }
    while((k=fgetc(p))!=EOF)
    {
        putchar(k);
    }
    fclose(p);
}