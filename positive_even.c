#include<stdio.h>
int main()
{
    int num;
    printf("enter value of number");
    scanf("%d",&num);
    if(num>0){
        printf("number is positive\n");
        if(num%2==0){
            printf("number is also even\n");
        }
        else{
            printf("number is also odd\n");
        }
    }
        else{
            printf("number is zero or negative\n");
        }
    return 0;
}
    

        

    
 