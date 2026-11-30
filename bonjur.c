#include<stdio.h>
int language()
{
    char language;
    printf("enter value of a,b");
    scanf("%d %d",&language);
    if(language == 'a'){
    printf("language is namaste");}
    else
    {
        printf("language is bonjur");
    }
    return 0;
}
int main()
{
    language();
}
