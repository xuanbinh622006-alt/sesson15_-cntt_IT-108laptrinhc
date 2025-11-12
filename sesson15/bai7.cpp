#include <stdio.h>


int timKiemNhiPhan(int mang[], int n, int gia_tri_can_tim) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2; 

        if (mang[mid] == gia_tri_can_tim)
            return mid;

        else if (mang[mid] < gia_tri_can_tim)
            left = mid + 1; 

        else
            right = mid - 1; 
    }

    return -1;
}

int main() {
    int n;
    int mang[100];
    int gia_tri;

    printf("Nhap so luong phan tu trong mang (da sap xep tang dan): ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu mang[%d]: ", i);
        scanf("%d", &mang[i]);
    }

    printf("\nNhap gia tri can tim: ");
    scanf("%d", &gia_tri);

    int vi_tri = timKiemNhiPhan(mang, n, gia_tri);

    if (vi_tri != -1)
        printf("Gia tri %d duoc tim thay tai chi so %d.\n", gia_tri, vi_tri);
    else
        printf("Khong tim thay gia tri %d trong mang.\n", gia_tri);

    return 0;
}

