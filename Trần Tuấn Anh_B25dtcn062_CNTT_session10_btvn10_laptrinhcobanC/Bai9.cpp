#include <stdio.h>
#include <string.h>

struct SanPham {
    int ma;
    float gia;
};

int main() {
    int n, i, j, found = 0, maCanTim;
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    struct SanPham sp[n];
    for (i = 0; i < n; i++) {
        printf("\nNhap thong tin san pham thu %d\n", i + 1);
        printf("Ma san pham: ");
        scanf("%d", &sp[i].ma);
        printf("Gia ban: ");
        scanf("%f", &sp[i].gia);
    }

    printf("\nNhap ma san pham can tim: ");
    scanf("%d", &maCanTim);

    int left = 0, right = n - 1, mid;
    while (left <= right) {
        mid = (left + right) / 2;
        if (sp[mid].ma == maCanTim) {
            printf("Tim thay san pham co ma %d voi gia %.2f\n", sp[mid].ma, sp[mid].gia);
            found = 1;
            break;
        } else if (sp[mid].ma < maCanTim) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found == 0) {
        printf("Khong tim thay san pham co ma %d\n", maCanTim);
    }

    for (i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (sp[j].gia > sp[j + 1].gia) {
                struct SanPham temp = sp[j];
                sp[j] = sp[j + 1];
                sp[j + 1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0) {
            break;
        }
    }

    printf("\nDanh sach san pham sau khi sap xep theo gia tang dan:\n");
    for (i = 0; i < n; i++) {
        printf("Ma: %d\tGia: %.2f\n", sp[i].ma, sp[i].gia);
    }

    return 0;
}

