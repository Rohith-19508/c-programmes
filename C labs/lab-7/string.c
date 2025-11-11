#include<stdio.h>
#include<string.h>

int main()
{
    char a[]="abc",b[]="",c[]={'h','e','l','l','o','\0'},d[10];
    //printf("%s",a);
    //printf("\nEnter the string : ");
    //scanf("%s",b);
    //printf("%s",b);
    //printf("\nEnter the string : ");
    //gets(d);
    /*printf("\nEnter the string : ");
    fgets(d,sizeof(d),stdin);//best approach
    printf("%s\n",d);
    puts(d);
    putchar(d[0]);
    char k[]="kedhar";
    printf("\n%c",*(k+1));//pointers*/
    //String manipulation
    char l[]="Kedhar",p[]="amar",m[]="",s3[]="",n[]="AI",o[]="ML",s1[]="bca",s2[]="Bca";
    printf("%zu\n",strlen(l));//length
    strcpy(m,l);//copy
    puts(m);
    strcat(n,o);//Concatination
    puts(n);
    printf("%d\n",strcmp(s1,s1));//Compare
    printf("%s\n",strlwr(n));//lower
    printf("%s\n",strupr(s1));//upper
    strncpy(s3,p,2);//n no of characters copy
    puts(s3);
    strncat(o,n,2);//n no of characters concatination
    puts(o);
    printf("%d\n",strncmp(s1,s2,1));//n no of characters compare
    char *pos=strchr(m,'a');//finding first occurance
    printf("%d\n",pos-m+1);
    char s4[]="amar",*pos1=strrchr(s4,'a');//finding last occurance
    printf("%d\n",pos1-s4+1);
    char s5[]="kedhar nath",*pos3=strstr(s5,"a");//finging substring
    printf("%d\n",pos3);
    char *token=strtok(s5," ");//tokenization(splitting)
    while(token!=NULL)
    {
        printf("%s ",token);
        token=strtok(NULL," ");
    }
    //Array of strings
    char arr[3][20]={"kedhar","amar","madhavi"};
    for(int i=0;i<3;i++)
    {
        printf("%s ",arr[i]);
    }
}