#include <stdio.h>
int main()
{
    int i,j;
    int a[5][5];
    int b[5][5];
    for(i=0;i<5;i++)
        {
            for(j=0;j<5;j++)
                {
                    scanf("%d",&a[i][j]);
                }
        }
    for(i=0;i<5;i++)
        {
            for(j=0;j<5;j++)
                {
            b[5-j-1][i]=a[i][j];
                }
        }
    for (i=0;i<5;i++)
        {
            for(j=0;j<5;j++)
                {
                    printf("%d",b[i][j]);
                }
        }
 return 0;   
}