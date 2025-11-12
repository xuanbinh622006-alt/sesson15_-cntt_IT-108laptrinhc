#include <stdio.h>


void phanTuItXuatHienNhat(int arr[], int n, int *valueMin, int *soLanMin) {
    int minCount = n + 1; 
    int value = arr[0];

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
    
        if (count < minCount) {
            minCount = count;
            value = arr[i];
        }
        
    }

    *valueMin = value;
    *soLanMin = minCount;
}

int main() {
    int arr[100];
    int n;

    printf("Nhap so luong phan tu trong mang: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu mang [%d]: ", i);
        scanf("%d", &arr[i]);
    }

    int valueMin, soLanMin;
    phanTuItXuatHienNhat(arr, n, &valueMin, &soLanMin);

    printf("\nPhan tu it xuat hien nhat: %d", valueMin);
    printf("\nSo lan xuat hien: %d\n", soLanMin);

    return 0;
}

