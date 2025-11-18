#include <stdio.h>

void tinhTong(int *x, int *y, int *res) {
    *res = *x + *y;  
}

int main() {
    int a = 7;
    int b = 8;
    int result = 0;

    tinhTong(&a, &b, &result); 

    printf("Tong cua %d va %d la: %d\n", a, b, result);

    return 0;
}

