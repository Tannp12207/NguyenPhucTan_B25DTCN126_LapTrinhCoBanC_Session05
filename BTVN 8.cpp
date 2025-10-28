#include <stdio.h>

int main() {
    float so_m3;
    float tien = 0;

    // Nh?p s? m³ ný?c tiêu th?
    printf("Nhap so met khoi nuoc tieu thu: ");
    scanf("%f", &so_m3);

    // Ki?m tra h?p l?
    if (so_m3 < 0) {
        printf("So m3 khong hop le!\n");
    } 
    else {
        // Tính ti?n theo b?c
        if (so_m3 <= 10)
            tien = so_m3 * 6000;
        else if (so_m3 <= 20)
            tien = 10 * 6000 + (so_m3 - 10) * 7000;
        else if (so_m3 <= 30)
            tien = 10 * 6000 + 10 * 7000 + (so_m3 - 20) * 8500;
        else
            tien = 10 * 6000 + 10 * 7000 + 10 * 8500 + (so_m3 - 30) * 10000;

        // In k?t qu?
        printf("So tien phai tra: %.0f VND\n", tien);
    }

    return 0;
}
