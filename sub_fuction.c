#include<stdio.h>
void sub()
{
    int a,b,sub;
    printf("enter values of a,b");
    scanf("%d %d",&a,&b);
    sub = a - b;
    printf("sub of two numbers is %d",sub);
}
int main()
{
    sub();
    return 0;
}