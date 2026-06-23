#include<stdio.h>
int main()
{
    char v;
    system("cls");

    printf("\n\t enter the alphabet");
    scanf("%c",&v);

    if(v=='a'||v=='A'||v=='e'||v=='E'||v=='o'||v=='O'||v=='i'||v=='I'||v=='u'||v=='U')
    {
        printf("\n\t this is vowel");
    }
    else
    {
        printf("\n\t this is consonant");

    }
    return 0;
}