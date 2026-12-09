#include <stdio.h>
int main()
{
    char s[100];
    char *p;
    printf("Nhap chuoi: ");
    gets(s);
    p = s;
    while (*p != '\0')
    {
        if (*p != ' ')
            printf("%c", *p);
        else
            printf("\n");
        p++;
    }
    return 0;
}

