#include <stdio.h>

int main() {
    int arr[5] = {3, 7, 10, 15, 8};
    int i, hasEven = 0;
    printf("Cac phan tu trong mang: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nCac so chan trong mang la: ");
    for (i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            hasEven = 1;
        }
    }
    if (!hasEven) {
        printf("\nMang khong chua so chan.\n");
    } else {
        printf("\n");
    }
    return 0;
}

