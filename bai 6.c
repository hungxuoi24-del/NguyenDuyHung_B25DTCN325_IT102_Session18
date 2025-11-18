#include <stdio.h>

int timKiem(int arr[], int size, int x) {
	int i;
    for (i = 0; i < size; i++) {
        if (arr[i] == x) {
            return i;  
        }
    }
    return -1;  
}

int main() {
    int mang[] = {1, 2, 4, 5, 6, 7};
    int size = sizeof(mang) / sizeof(mang[0]);

    int giaTriCanTim = 7;

    int ketQua = timKiem(mang, size, giaTriCanTim);

    if (ketQua != -1)
        printf("Vi tri cua %d trong mang la: %d\n", giaTriCanTim, ketQua);
    else
        printf("Khong tim thay phan tu!\n");

    return 0;
}

