#include<stdio.h>
int main()
{
    int fact=1,no;
    system("cls");

    printf("\n\t Enter The Number");
    scanf("%d",&no);

    vaibhav:
    if(no>0)
    {
        fact=fact*no;
         
        no--;
        goto vaibhav;
    }
    printf("\n\t %d",fact);
    return 0;
}