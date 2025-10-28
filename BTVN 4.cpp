#include <stdio.h>

int main() {
    double ThuNhap;     /* ðõn v?: tri?u ð?ng */
    double ThueSuat;    /* ph?n trãm, ví d? 5, 10, 15 */
    double Thue;

    /* Nh?p m?c thu nh?p */
    printf("Nhap muc thu nhap (trieu dong): ");
    if (scanf("%lf", &ThuNhap) != 1) {
        printf("Nhap khong hop le.\n");
        return 1;
    }

    /* Xác ð?nh thu? su?t */
    if (ThuNhap <= 5.0) {
        ThueSuat = 5.0;
    } else if (ThuNhap <= 10.0) {
        ThueSuat = 10.0;
    } else {
        ThueSuat = 15.0;
    }

    /* Tính thu? và in k?t qu? (hai ch? s? th?p phân) */
    Thue = ThuNhap * (ThueSuat / 100.0);
    printf("Thue thu nhap phai dong : %.2f\n", Thue);

    return 0;
}
