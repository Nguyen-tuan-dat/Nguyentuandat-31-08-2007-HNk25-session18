#include <stdio.h>
 
void sum(int *x, int *y, int *result) {
    *result = *x + *y;    
}

int main() {
    int a = 7;
    int b = 3;
    int kq = 0;  
    sum(&a, &b, &kq);
    printf("Tong cua %d va %d la: %d\n", a, b, kq);

    return 0;
}
