#include <stdio.h>

int main() {
    float a, b, ketqua;
    char toantu;

    // Nh?p hai s? th?c
    printf("Nhap so a: ");
    scanf("%f", &a);
    printf("Nhap so b: ");
    scanf("%f", &b);

    // Nh?p toán t?
    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &toantu); // có kho?ng tr?ng trý?c %c ð? b? qua k? t? Enter

    // X? l? b?ng switch-case
    switch (toantu) {
        case '+':
            ketqua = a + b;
            printf("Ket qua: %.2f\n", ketqua);
            break;
        case '-':
            ketqua = a - b;
            printf("Ket qua: %.2f\n", ketqua);
            break;
        case '*':
            ketqua = a * b;
            printf("Ket qua: %.2f\n", ketqua);
            break;
        case '/':
            if (b == 0)
                printf("Loi: Khong the chia cho 0\n");
            else {
                ketqua = a / b;
                printf("Ket qua: %.2f\n", ketqua);
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le\n");
            break;
    }

    return 0;
}
