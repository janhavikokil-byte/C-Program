#include<stdio.h>
int sum()
{
 int a,b,sum;
 printf("enter values of a,b");
 scanf("%d %d",&a,&b);
 sum = a+b;
 printf("the sum of two numbers is %d",sum);
}
int main()
{
    sum();
    return 0;
}