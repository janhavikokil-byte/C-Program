#include<stdio.h>
int main()
{
    float bs,fb,ts;
    printf("enter value of basic salary.");
    scanf("%f",&bs);
    printf("enter value of fixed bonus.");
    scanf("%f",&fb);
    ts = bs + fb;
    printf("total salary is %.2f\n",ts);
    return 0;
}