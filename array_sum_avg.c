#include<stdio.h>
int main()
{
    int a[]={10,20,30,40,50};
    int i,sum = 0;
    float avg;
    for(i=0;i<5;i++)
    {
        sum = sum+a[i];
    }
    avg = sum/5.0;
    printf("sum =%d\n",sum);
    printf("average = %.2f",avg);
    return 0;
    }
