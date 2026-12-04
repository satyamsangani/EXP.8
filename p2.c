/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

int dsum(int n)
{
    if(n==0)
        return 0;
    else
        return n%10+dsum(n/10);
}

void main()
{
    int n,ans;

    printf("Enter a number: ");
    scanf("%d",&n);

    ans=dsum(n);

    printf("Sum of digits = %d",ans);
}
