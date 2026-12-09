#include <stdio.h>
#include <string.h>
void tachTen(char *s) {
    char *p = strrchr(s, ' ');
    if (p != NULL) {
        *p = '\0';
        printf("Ho lot: %s\n", s);
        printf("Ten: %s\n", p + 1);
    } else {
        printf("Ten: %s\n", s);
    }
}
int main() {
    char s[100];
    printf("Nhap ho ten: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    tachTen(s);
    return 0;
}
