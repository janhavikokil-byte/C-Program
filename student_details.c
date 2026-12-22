#include<stdio.h>
struct students{
int rollno;
char name[50];
float marks;
};
int main()
{
    struct students s[5];
    for(int i=0;i<5;i++)
    {
        printf("enter details %d\n",i+1);
        printf("roll no:");
        scanf("%d",&s[i].rollno);
        printf("name");
        scanf("%s",s[i].name);
        printf("marks");
        scanf("%f",&s[i].marks);
    }
    for(int i=0;i<5;i++)
    {
        printf("roll no:%d/Name:%s/marks:%2f",s[i].rollno,s[i].name,s[i].marks);
    }
    return 0;
}