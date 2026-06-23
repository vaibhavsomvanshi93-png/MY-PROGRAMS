#include<stdio.h>
int main()
{
    char ch;
    system("cls");

    printf("\n\t enter the alphabet");
    scanf("%c", &ch);

    switch(ch)
    {
        case 'a': case 'A': case 'E': case 'e': case 'o': case 'O':
        case 'u': case 'U': case 'i': case 'I':
        printf("\n\t this are vowel");
        break;
        default:
        printf("\n\t these are consotant");
    }
    return 0;
}