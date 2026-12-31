#include <stdio.h>
int main()
{
    int num;
    printf("enter the number :");
    scanf("%d",&num);
    int count=0;
     if(num==0)
    {
        count=1;
    
    }
    while(num!=0)
    {
        int no1=num/10;
        count=count+1;
        num=no1;
    }
   
    printf("total count=%d",count);
    return 0;
}