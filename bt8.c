#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];      
    char reverseString[100];     
    char *ptrInput, *ptrReverse;
 
    printf("Nhap vao mot chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
 
    inputString[strcspn(inputString, "\n")] = '\0';

    int length = strlen(inputString);
 
    ptrInput = inputString;
    ptrReverse = reverseString;
 
    for(int i = length - 1; i >= 0; i--) {
        *ptrReverse = *(ptrInput + i);
        ptrReverse++;
    }
    *ptrReverse = '\0';   
 
    printf("Chuoi vua nhap: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}
