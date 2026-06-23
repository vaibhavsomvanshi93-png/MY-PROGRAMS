#include<stdio.h>
int main()
{
    int r=10;
    system("cls");

    ram:
    if(r>=1)
    {
        printf("\n\t %d",r);
        r--;
        goto ram;
    }
    return 0;
}