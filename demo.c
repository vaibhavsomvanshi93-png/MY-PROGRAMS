#include<stdio.h>
int main()
{
    int no,i,table;
    system("cls");

    printf("\n\t Enter The Number");
    scanf("%d",&no);

    for(i=0;i<=10;i++)
    {
        table=no*i;
        printf("\n\t %d)",table);
    }
    return 0;
}