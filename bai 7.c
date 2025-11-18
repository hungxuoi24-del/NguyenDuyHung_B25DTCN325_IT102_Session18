#include <stdio.h>

void sapXep(int arr[], int size) {
	int i,j;
    for (i = 0; i < size - 1; i++) {
        for (j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main(void) {
	int i,j;
    int mang[] = {5, 2, 9, 1, 7};
    int size = sizeof(mang) / sizeof(mang[0]);

    printf("Mang ban dau:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");

    sapXep(mang, size); 

    printf("Mang sau khi sap xep tang dan:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");

    return 0;
}

