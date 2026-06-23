#include<stdio.h>
int main()
{
    int a;
    system("cls");

    printf("\n\t enter the number");
    scanf("%d",&a);

    if(a>=35)
    {
        printf("\n\t congrats you are pass");
    }
    else
    {
        printf("\n\t better luck next time");
    }
    return 0;
}