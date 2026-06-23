#include<stdio.h>
int main()
{
    int o=1;
    system("cls");

    vaibhav:
    if(o<=20)
    {  
        if(o%2!=0)
        {
            printf("\n\t %d",o);

        }
        o++;
        goto vaibhav;
    }
    return 0;
}