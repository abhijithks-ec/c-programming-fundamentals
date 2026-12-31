#include <stdio.h>
int main()
{
   int num;
   printf("enter the number :");
   scanf("%d",&num);
   int sum=0;
   if(num<0)
   {
      num=-num;
   }
   while(num!=0)
   {
    int no1=num/10;
    int no2=num%10;
    sum=sum+no2;
    num=no1; 
   }
   printf("sum of the nos =%d",sum);
   return 0;
}