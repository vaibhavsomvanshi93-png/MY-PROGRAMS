#include<stdio.h>
int main()

{
    int i=1,no;
    system("cls");

    printf("\n\t Enter The Number");
    scanf("%d",&no);

    while(i<=no)
    {
        printf("\n\t %d]",i);
        i++;
    }  
    return 0;
    
}