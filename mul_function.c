#include<stdio.h>
void mul()
{
    int a,b,mul;
    printf("enter values of a,b"),
    scanf("%d %d",&a,&b);
    mul = a*b;
    printf("multiplication of two numbers is %d",mul);
}
int main()
{
    mul();
    mul();
    return 0;
}