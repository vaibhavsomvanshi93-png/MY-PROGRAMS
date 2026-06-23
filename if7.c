#include<stdio.h>
int main()
{
    int no;
    system("cls");
    printf("\n\t enter the day");
    scanf("%d", &no);

    switch(no)
    {
        case 1: printf("\n\t monday");
        break;
        case 2: printf("\n\t tuesday");
        break;
        case 3: printf("\n\t wednesday");
        break;
        case 4: printf("\n\t thurday");
        break;
        case 5: printf("\n\t friday");
        break;
        case 6: printf("\n\t saturday");
        break;
        case 7: printf("\n\t sunday");
        break;
        default: printf("\n\t invali input");


    }
    return 0;
}