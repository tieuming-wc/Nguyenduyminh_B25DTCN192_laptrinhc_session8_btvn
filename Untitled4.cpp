#include <stdio.h>
int main() {
    int n;  
    int i; 
    int arr[100]; 

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("\nSo phan tu khong hop le! Vui long nhap lai./n");
        return 1; 
    }

    printf("\nNhap %d phan tu cua mang:", n);
    for (i = 0; i < n; i++) {
        printf("Phan tu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nMang ban vua nhap la: \n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
