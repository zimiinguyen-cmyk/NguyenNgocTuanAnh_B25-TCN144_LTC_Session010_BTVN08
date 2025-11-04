#include <stdio.h>

int main() {
    int n, a[100], i, j, temp, x, left, right, mid;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }

    printf("Mang sau khi sap xep: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\nNhap so can tim: ");
    scanf("%d", &x);

    left = 0; right = n - 1;
    while (left <= right) {
        mid = (left + right) / 2;
        if (a[mid] == x) {
            printf("Tim thay tai chi so %d\n", mid);
            return 0;
        }
        if (a[mid] < x) left = mid + 1;
        else right = mid - 1;
    }
    printf("Khong tim thay\n");
}
