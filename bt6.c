#include <stdio.h>
 
int timKiem(int *arr, int n, int x) {
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {   
            return i;            
        }
    }
    return -1;  
}

int main() {
    int arr[] = {1, 2, 4, 5, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x = 7;

    int vitri = timKiem(arr, n, x);

    if (vitri != -1)
        printf("Vi tri cua %d la: %d\n", x, vitri);
    else
        printf("Khong tim thay %d trong mang!\n", x);

    return 0;
}
