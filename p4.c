/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>
#include<string.h>

void copy(char a[],char b[])
{
    int i,len;

    len=strlen(b);

    for(i=0;i<3 && i<len;i++)
    {
        a[strlen(a)+i]=b[len-3+i];
    }

    a[strlen(a)+i]='\0';
}

void main()
{
    char a[100],b[100];

    printf("Enter first string: ");
    scanf("%s",a);

    printf("Enter second string: ");
    scanf("%s",b);

    copy(a,b);

    printf("Final string = %s",a);
}
