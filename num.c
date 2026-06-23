#include<stdio.h>
int main()
{
    int o,v;//o=no,v=i
    system("cls");

    printf("\n\t\t\t kontya number pasun");
    scanf("%d",&v);

    printf("\n\t\t\t kontya number paryant");
    scanf("%d",&o);

    while(v<=o)
    {
        if(v%2==0)
        {
            printf("\n\t %d]odd",v);
        }
        v++;
    }
    return 0;
}