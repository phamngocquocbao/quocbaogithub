#include <stdio.h>
#include <ctype.h>
int main() {
    char s[100];
    char *p;
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    printf("Chuoi chu hoa: ");
    for (p = s; *p != '\0'; p++) {
        putchar(toupper((unsigned char)*p));
    }
    printf("\nChuoi chu thuong: ");
    for (p = s; *p != '\0'; p++) {
        putchar(tolower((unsigned char)*p));
    }
    return 0;
}
