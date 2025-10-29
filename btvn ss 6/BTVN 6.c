#include <stdio.h>

int main() {
    int a, b, choice;
    float result;

   
    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    do {
    
        printf("\n===== MENU =====\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                result = a + b;
                printf("Tong = %.2f\n", result);
                break;
            case 2:
                result = a - b;
                printf("Hieu = %.2f\n", result);
                break;
            case 3:
                result = a * b;
                printf("Tich = %.2f\n", result);
                break;
            case 4:
                if (b != 0) {
                    result = (float)a / b;
                    printf("Thuong = %.2f\n", result);
                } else {
                    printf("Khong the chia cho 0!\n");
                }
                break;
            case 5:
                printf("Dang thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai!\n");
        }
    } while (choice != 5);

    return 0;
    }
