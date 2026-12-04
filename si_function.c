#include<stdio.h>
void simpleintrest()
{
    float p,r,t,simpleintrest;
    printf("enter values of p,r,t");
    scanf("%f %f %f",&p,&r,&t);
    simpleintrest = p*r*t/100;
    printf("the value of simpleintrest is %f",simpleintrest);
    
}
int main()
{
    simpleintrest();
    return 0;
    
}