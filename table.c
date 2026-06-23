#include<stdio.h>
int main()
{
    int no,i;
    system("cls");

    printf("\n\t kontya number cha table print karaycha aahe");
    scanf("%d",&no);

    printf("\n\t kontya number pasun print kraycha aahe");
    scanf("%d",&i);
    while(i<=10)
    {
        {
            printf("\n\t\t\t %d",no*i);
        }
        i++;
    }
    return 0;
}