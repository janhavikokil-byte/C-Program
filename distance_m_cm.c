#include<stdio.h>
int main()
{
    float km,m,cm;
    printf("distance in kilometers");
    scanf("%f",&km);
    m=1000*km;
    cm=100000*km;
    printf("the distance in meters is %.2f\n",m);
    printf("the distance in centimeters is %.2f\n",cm);
        return 0;

}