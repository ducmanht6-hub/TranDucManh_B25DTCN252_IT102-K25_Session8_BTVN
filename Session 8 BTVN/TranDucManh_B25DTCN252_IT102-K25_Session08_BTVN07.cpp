#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) {
        do {
            printf("Nhap phan tu thu %d (so le): ", i + 1);
            scanf("%d", &a[i]);
            if (a[i] % 2 == 0)
                printf("So vua nhap la so chan. Vui long nhap lai!\n");
        } while (a[i] % 2 == 0);
    }
    printf("\nCac phan tu so le trong mang la: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}

