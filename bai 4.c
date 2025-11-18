#include <stdio.h>

void hienThiMang(int *arr, int size) {
	int i;
    for (i = 0; i < size; i++) {
        printf("arr[%d] = %d\n", i, *(arr + i)); 
    }
}

int main() {
    int mang[] = {3, 7, 12, 5, 9};
    int size = sizeof(mang) / sizeof(mang[0]);

    printf("Cac phan tu trong mang la:\n");
    hienThiMang(mang, size); 
    return 0;
}

