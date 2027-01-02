#include<stdio.h>
int main()
{
    int B=1;
    int num;
    printf("enter the number :");
    scanf("%d",&num);
    for(int var=1;var<=num;var++)
    {
       int A=B*var;
        B=A;
    }
    printf("%d factorial  = %d",num,B);
    return 0;
}