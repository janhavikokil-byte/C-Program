#include<stdio.h>
int main(){
   int a,b,swapping;
   printf("enter value of a,b.");
   scanf("%d %d",&a,&b);
   printf("before swapping the number %d and %d\n",a,b);
   a=a+b;
   b=a-b;
   a=a-b;
   printf("after swapping the number %d and %d",a,b);
   return 0; 
}