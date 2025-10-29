#include <stdio.h>

int timUCLN(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int timBCNN(int a, int b) {
    return (a * b) / timUCLN(a, b);
}

int main() {
    int x, y;

    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &y);

    if (x <= 0 || y <= 0) {
        printf("Vui long nhap hai so nguyen duong.\n");
        return 1;
    }

    int bcnn = timBCNN(x, y);
    printf("Boi chung nho nhat cua %d va %d la: %d\n", x, y, bcnn);

    return 0;
}
