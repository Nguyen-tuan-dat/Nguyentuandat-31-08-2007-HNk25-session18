#include <stdio.h>
#define MAX 100
 
int themPhanTu(int *arr, int n, int giaTri, int viTri) {
    if (viTri < 0 || viTri > n) {
        printf("Vi tri khong hop le!\n");
        return n;
    }
    for (int i = n - 1; i >= viTri; i--) {
        *(arr + i + 1) = *(arr + i);
    }
    *(arr + viTri) = giaTri;  
    return n + 1;
}
void inMang(int *arr, int n) {
    printf("Mang sau khi them: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int arr[MAX] = {1, 2, 3, 4, 5};
    int n = 5; 
    int giaTriMoi = 99;
    int viTriThem = 2;

    n = themPhanTu(arr, n, giaTriMoi, viTriThem);  
    inMang(arr, n);

    return 0;
}
