#include<stdio.h>
int main()
{
    int no,i=1;
     

    printf("\n\t Enter The Number");
    scanf("%d", &no);

    do
    {
        printf("\n\t %d",i);
        i++;
    }while(i<=no);
    return 0;
}