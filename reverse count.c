#include<stdio.h>
int main()
{
    int num;
    printf("enter the number :");
    scanf("%d",&num);
   int rev=0;
  
    while(num!=0)
    {
      int  no1=num/10;
      int   no2=num%10;
     rev=rev*10+no2;
      num=no1;
    }
    printf("the number :%d",rev);
    return 0;
}