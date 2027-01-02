#include<stdio.h>
int main()
{
    int num;
    printf("enter the number :");
    scanf("%d",&num);
    int org=num;
    int no1;
    int sum;
    
    for(sum=0 ;num!=0;num=no1)
    {
             no1=num/10;
       int   no2=num%10;
       int rev=sum*10+no2;
        sum=rev;
        
    }
 
    if(sum==org)
    {
        printf("palindrome");
    }
    else
    { 
        printf("not palindrome");

    }
    return 0;
}