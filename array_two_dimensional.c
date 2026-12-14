#include<stdio.h>
int main()
{
    int a[2][3]={{10,20,30},{40,50,60}};
    int i,j;
    printf("matrix\n");
    for(i=0;i<2;i++){
        for(j=0;j<3;i++){
            printf("%d",a[i][j]);
            printf("\n");
        }
    }
    return 0;

}