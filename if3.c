#include<stdio.h>
int main()
{
    int a,b,c;
    system("cls");

    printf("\n\t enter three numbers");
    scanf("%d%d%d", &a,&b,&c);

    if(a>b)
    {
        if(a>c)
        {
            printf("\n\t a is largest");
        }
        else if(b>c)
        {
            printf("\n\t b is largest");
        }
        else
        {
            printf("\n\t c is largest");
        }
    }
    else if(b>c)
    {
        printf("\n\t b is largest");
    }
    else
    {
        printf("\n\t c is largest");
    }
    return 0;
}