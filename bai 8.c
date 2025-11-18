#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];
    int i;

    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    inputString[strcspn(inputString, "\n")] = '\0';

    int length = strlen(inputString);

    char *pStart = inputString;         
    char *pEnd   = inputString + length - 1;  

    for (i = 0; i < length; i++) {
        reverseString[i] = *pEnd;
        pEnd--;
    }

    reverseString[length] = '\0';

    printf("Chuoi goc     : %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}

