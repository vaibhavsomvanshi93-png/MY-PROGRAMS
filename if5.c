#include<stdio.h>
int main()
{
    float a,b;
    char v;
    system("cls");

    printf("\n\t enter operator");
    scanf("%c", &v);

    printf("\n\t enter a number");
    scanf("%f", &a);

    printf("\n\t enter a number");
    scanf("%f", &b);

    if(v=='+')
    {
        printf("\n\t addition is %f",a+b);
    }
    else if(v=='-')
    {
        printf("\n\t subtraction is %f",a-b);
    }
    else if(v=='*')
    {
        printf("\n\t multiplication is %f",a*b);
    }
    else if(v=='/')
    {
        printf("\n\t division is %f",a/b);
    }
    else
    {
        printf("\n\t invalid input");
    }
    return 0;
}