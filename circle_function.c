#include<stdio.h>
int area()
{
    int radius,area;
    printf("enter value of radius".);
    scanf("%d",&radius);
    area = 3.14*radius*radius;
    printf("area of circle is %d",area.);
    return 0;
}
int main()
{
   area();
   area();
   area();
   area();
   return 0;
}