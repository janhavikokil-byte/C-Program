#include<stdio.h>
void area()
{
    float radius,area;
    printf("enter value of radius.");
    scanf("%f",&radius);
    area = 3.14*radius*radius;
    printf("the area of circle is %f",area);    
}
int main()
{
area();
return 0;
}
