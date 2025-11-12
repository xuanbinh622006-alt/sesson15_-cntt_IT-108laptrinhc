#include <stdio.h>
int removeDuplicates(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                
                for (int k = j; k < size - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                size--;   
                j--;      
            }
        }
    }
    return size; 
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

    n = removeDuplicates(arr, n);

    printf("\nMang sau khi loai bo trung lap: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nKich thuoc moi cua mang: %d\n", n);

    return 0;
}

