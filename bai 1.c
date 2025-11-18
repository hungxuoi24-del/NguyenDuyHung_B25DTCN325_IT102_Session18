#include <stdio.h>

int main() {
    int a = 10;       
    int *ptr = &a;    

    printf("Gia tri cua a (dung bien): %d\n", a);
    printf("Dia chi cua a (dung &a): %p\n", (void*)&a);

    printf("Gia tri cua a (dung con tro *ptr): %d\n", *ptr);
    printf("Dia chi cua a (dung con tro ptr): %p\n", (void*)ptr);

    return 0;
}

