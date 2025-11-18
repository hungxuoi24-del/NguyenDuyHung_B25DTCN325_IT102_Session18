#include <stdio.h>

void capNhatPhanTu(int *arr, int viTri, int giaTriMoi) {
    arr[viTri] = giaTriMoi;   
}

int main() {
	int i;
    int mang[] = {10, 20, 30, 40, 50};
    int size = sizeof(mang) / sizeof(mang[0]);

    printf("Mang ban dau:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");

    capNhatPhanTu(mang, 1, 999);

    printf("Mang sau khi cap nhat:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");

    return 0;
}

