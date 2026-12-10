#include <stdio.h>
#include <ctype.h>
int main() {
    char s[1000];
    char *p;
    int dem = 0;
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    p = s;
    while (*p != '\0') {
        if (!isspace((unsigned char)*p)) {
            if (p == s || isspace((unsigned char)*(p - 1))) {
                dem++;
            }
        }
        p++;
    }
    printf("So tu trong chuoi la: %d", dem);
    return 0;
}

