#include<stdio.h>
int main()
{
    float bill,late_fee,total;
    int days;
    printf("enter the value of bill");
    scanf("%f",&bill);
    printf("enter the days");
    scanf("%d",&days);
    if(days<=0){
        total = bill;
        printf("the total bill is %.2f\n",bill);

    }
    else{
    late_fee=bill*0.5;
    total = late_fee+bill;
    printf("the total bill is %.2f\n",total);
    printf("late_fee is %.2f\n",late_fee);
}
printf("total payable amount is %.2f\n",total);
return 0;


    
}