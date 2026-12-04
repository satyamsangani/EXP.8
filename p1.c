/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

int exp(int x,int y)
{
    if(y==0)
        return 1;
    else
        return x*exp(x,y-1);
}

void main()
{
    int x,y,ans;

    printf("Enter base: ");
    scanf("%d",&x);

    printf("Enter power: ");
    scanf("%d",&y);

    ans=exp(x,y);

    printf("Answer = %d",ans);
}
