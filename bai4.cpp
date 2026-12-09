#include <stdio.h>
#include <ctype.h>
void xoaTrang(char *s) {
    char *src = s;
    char *dest = s;
    while (isspace((unsigned char)*src))
        src++;
    int space = 0;
    while (*src != '\0') {
        if (!isspace((unsigned char)*src)) {
            *dest++ = *src;
            space = 0;
        } else if (space == 0) {
            *dest++ = ' ';
            space = 1;
        }
        src++;
    }
    if (dest > s && *(dest - 1) == ' ')
        dest--;
    *dest = '\0';
}
int main() {
    char s[200];
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    xoaTrang(s);
    printf("Chuoi sau khi xoa: %s", s);
    return 0;
}
