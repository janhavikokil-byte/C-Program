#include<stdio.h>
int sum(int a,int b)
{
    int c;
    c = a+b;
    return c;
}
int main()
{
    int a,b,result;
    printf("enter values of a,b.");
    scanf("%d %d",&a,&b);
    result = sum(a,b);
    printf("sum of a,b is %d\n",result);
    return 0;}