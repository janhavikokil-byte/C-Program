#include<stdio.h>
int main()
{
    int s1,s2,s3,s4,s5;
    printf("enter marks of subjects respectively\n");
    scanf("%d",&s1);
    scanf("%d",&s2);
    scanf("%d",&s3);
    scanf("%d",&s4);
    scanf("%d",&s5);
    printf("your marks are recorded\n.");
    printf("sr no\t subject\t marks\n.");
    printf("1\t maths \t%d\n",s1);
    printf("2\t pic \t%d\n",s2);
    printf("3\t beee \t%d\n",s3);
    printf("4\t physics \t%d\n",s4);
    printf("5\t chem \t%d\n",s5);
    return 0;
}