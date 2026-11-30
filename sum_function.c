#include<stdio.h>
int sum()
{
    int a,b,c;
    printf("enter values of a,b");
    scanf("%d%d",&a,&b);
    c = a + b;
    printf("sum of a,b is %d",c);
    return 0;
}
int main()
{
    sum();
    sum();
    sum();
}