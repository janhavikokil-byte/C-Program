#include<stdio.h>
int main()
{
    int a=12,b=32,c=45;
    if(a>b){
        if(a>c){
            printf("largest number is a");
        }
        else{
            printf("largest number is c");

        }
    }
    else{
        if(b>c)
        {
            printf("largest number is b");

        }
        else{
            printf("largest number is c");

        }
    }
    return 0;
}
    
