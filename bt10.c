#include <stdio.h>
 
void xoaPhanTu(int *arr, int *n, int pos) {
    if (pos < 0 || pos >= *n) {
        printf("Vi tri xoa khong hop le!\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++) {
        *(arr + i) = *(arr + i + 1);  
    }
    (*n)--; 
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Mang ban dau: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    int pos = 2; 
    xoaPhanTu(arr, &n, pos);

    printf("\nMang sau khi xoa vi tri %d: ", pos);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
