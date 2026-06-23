 #include<stdio.h>
 int main()
 {
    int v,s;
    system("cls");

    printf("\n\t enter the number");
    scanf("%d", &v);

    printf("\n\t enter the number");
    scanf("%d", &s);

    switch(s>v)
    {
        case 1:
        printf("\n\t s is largest number");
        break;
        case 0:
        printf("\n\t v is largest number");
        break;
    }
    return 0;
 }