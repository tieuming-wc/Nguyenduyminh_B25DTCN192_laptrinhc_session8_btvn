#include <stdio.h>

int main() {
    int n;
    int i;
    int arr[100];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("So phan tu khong hop le! Vui long nhap lai.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        do {
            printf("Nhap phan tu %d (so le): ", i + 1);
            scanf("%d", &arr[i]);

            if (arr[i] % 2 == 0) {
                printf("So ban nhap la so chan! Vui long nhap lai.\n");
            }
        } while (arr[i] % 2 == 0);
    }

    printf("\nMang ban nhap la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
