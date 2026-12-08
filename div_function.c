#include<stdio.h>
void div()
{
    int a,b,div;
    printf("enter values of a,b");
    scanf("%d %d",&a,&b);
    div = a/b;
    printf("division of two numbers is %d",div);
}
int main()
{
    div();
    div();
    return 0;
}