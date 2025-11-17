#include <stdio.h>
 
void updateElement(int *arr, int newValue, int position, int size) {
    if(position >= 0 && position < size) {
        *(arr + position) = newValue;   
    } else {
        printf("Vi tri khong hop le!\n");
    }
}
void printArray(int *arr, int size) {
    printf("Mang hien tai: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int myArray[] = {10, 20, 30, 40, 50};
    int size = sizeof(myArray)/sizeof(myArray[0]);

    printf("Mang ban dau:\n");
    printArray(myArray, size);

    int newValue = 99;
    int position = 2; 
    updateElement(myArray, newValue, position, size);

    printf("Mang sau khi cap nhat:\n");
    printArray(myArray, size);

    return 0;
}
