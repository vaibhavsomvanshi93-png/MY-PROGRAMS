#include<stdio.h>
int main()
{
    int v;
    system("cls");

    printf("\n\t enter the number");
    scanf("%d",&v);

    if(v%4==0)
    {
        printf("\n\t this is leaf year");
    }
    else
    {
        printf("\n\t this is not leaf year");
    }
    return 0;
}