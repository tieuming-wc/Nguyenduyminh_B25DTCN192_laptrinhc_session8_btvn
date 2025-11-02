#include <stdio.h>
int main() {
    int arr[5] = {1, 7, 3, 9, 5};
    int i;
    int coSoChan = 0;

    printf("Cac phan tu chan trong mang la: ");

    for (i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            coSoChan = 1;
        }
    }

    if (coSoChan == 0) {
        printf("\nMang khong chua so chan.");
    }

    return 0;
}
