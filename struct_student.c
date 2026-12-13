#include<stdio.h>
#include<string.h>
struct student{
    int roll_no;
    char name[20];
    float marks;
};
int main()
{
    struct student s1;
    s1.roll_no=61;
    strcpy(s1.name,"janhavi");
    s1.marks=94.6;
    printf("student details\n");
    printf("roll no:%d\n",s1.roll_no);
    printf("name:%s\n",s1.name);
    printf("marks:%.2f\n",s1.marks);
return 0;
}