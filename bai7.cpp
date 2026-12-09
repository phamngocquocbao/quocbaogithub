#include <stdio.h>
#include <string.h>
int main() {
    char s[100];
    char *p;
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    p = s + strlen(s) - 1;
    printf("Chuoi dao nguoc: ");
    while (p >= s) {
        printf("%c", *p);
        p--;
    }
    return 0;
}
