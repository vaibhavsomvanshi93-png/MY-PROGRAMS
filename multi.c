#include<stdio.h>
int main()
{
    int i=1,no=10;
    system("cls");

    do
    {
        if(i%2!=0)
        {
            printf("\n\t %d]",i);
        }
        i++;
    }while(i<=no);
    return 0;
}