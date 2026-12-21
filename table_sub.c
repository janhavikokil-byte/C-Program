#include<stdio.h>
int main()
{
    int s1,s2,s3,s4,s5;
    printf("enter the marks of five subjects");
    scanf("%d",&s1);
    scanf("%d",&s2);
    scanf("%d",&s3);
    scanf("%d",&s4);
    scanf("%d",&s5);
    printf("your marks are recorded \n");
    printf("sr no\tsubject\tmarks\n");
    printf("1\tsubject1\t%d\n",s1);
    printf("2\tsubject2\t%d\n",s2);
    printf("3\tsubject3\t%d\n",s3);
    printf("4\tsubject4\t%d\n",s4);
    printf("5\tsubject5\t%d\n",s5);
    return 0;
}