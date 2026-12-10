#include <stdio.h>
void timMaxMin(int *a, int n) {
    int max = *a;
    int min = *a;
    for (int i = 1; i < n; i++) {
        if (*(a + i) > max)
            max = *(a + i);
        if (*(a + i) < min)
            min = *(a + i);
    }
    printf("So  lon  nhat: %d\n", max);
    printf("So  nho  nhat: %d\n", min);
}
int main() {
    int a[100], n;
    printf("Nhap n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", a + i);
    }
    timMaxMin(a, n);
    return 0;
}
