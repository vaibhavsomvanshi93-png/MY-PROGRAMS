#include<stdio.h>
int main()
{
    int no,i;


    printf("\n\t Enter The Number ==>");
    scanf("%d", &no);

    printf("\n\t Enter The value for i ==>");
    scanf("%d", &i);

    do
    {
        printf("\n\t %d",i);
        i--;
    }while(no<=i);
    return 0;
    
}