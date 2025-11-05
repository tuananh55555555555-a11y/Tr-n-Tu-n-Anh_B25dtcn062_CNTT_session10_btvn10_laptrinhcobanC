#include <stdio.h>

int main() {
    int n, target, left, right, mid, found = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    printf("Nhap cac phan tu cua mang (da duoc sap xep tang dan):\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap so can tim: ");
    scanf("%d", &target);

    left = 0;
    right = n - 1;

    while (left <= right) {
        mid = (left + right) / 2;
        if (a[mid] == target) {
            printf("Tim thay %d tai chi so %d\n", target, mid);
            found = 1;
            break;
        } else if (a[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found == 0) {
        printf("Khong tim thay\n");
    }

    return 0;
}

