#include <stdio.h>

int main() {
    int N, sum = 0;

    printf("Nhap N = ");
    scanf("%d", &N);

    if (N <= 0) {
        printf("Vui long nhap mot so nguyen duong.\n");
        return 1;
    }

    for (int i = 1; i <= N; i++){
        sum += i;
    }


    printf("Tong = %d\n", sum);

    return 0;
}
