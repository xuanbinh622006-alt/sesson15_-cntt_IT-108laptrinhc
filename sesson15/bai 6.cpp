#include <stdio.h>

void sapXepTangDan(int mang[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (mang[j] > mang[j + 1]) {
                // Hoán d?i 2 ph?n t?
                int temp = mang[j];
                mang[j] = mang[j + 1];
                mang[j + 1] = temp;
            }
        }
    }

  
    printf("\nMang sau khi sap xep tang dan: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");
}

int main() {
    int n;
    int mang[100];

    printf("Nhap so luong phan tu trong mang: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu mang[%d]: ", i);
        scanf("%d", &mang[i]);
    }

    sapXepTangDan(mang, n);

    return 0;
}

