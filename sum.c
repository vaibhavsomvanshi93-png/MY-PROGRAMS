#include<stdio.h>
int main()
{
    int i=1,sum;
    system("cls");

    vaibhav:
    if(i<=20)
    {
        sum=sum+i;
        i++;
        goto vaibhav;
    }
    printf("\n\t %d",sum);

    return 0;
}