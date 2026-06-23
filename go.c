#include<stdio.h>
int main()
{
    int v=1;
    system("cls");

    v:
    if(v<=10)
    {
        printf("\n\t %d",v);
        v++;
        goto v;    
    }
     
     
    return 0;


}