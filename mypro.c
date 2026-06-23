#include<stdio.h>
int main()
{
    int no,i=1;
    system("cls");

    printf("\n\t Enter The Number");
    scanf("%d",&no);

    do
    {
        printf("\n\t%d",no*i);
        i++;
    }while(i<=10);
    return 0;
}
        