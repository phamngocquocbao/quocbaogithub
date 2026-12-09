#include <stdio.h>
#include <string.h>
int main() {
    char s[200];
    char *p;
    int dem = 0;
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    p = s;
    while (*(p + 1) != '\0') {
        if (*p == 't' && *(p + 1) == 'h') {
            dem++;
        }
        p++;
    }
    printf("So lan xuat hien th: %d", dem);
    return 0;
}
