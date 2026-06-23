#include<stdio.h>
int main()
{
    int i;
    system("cls");

    for(i=1;i<=20;i++)
    {
        if(i%2!=0)
        {
            printf("\n\t%d",i);
        }
    }
    return 0;
}