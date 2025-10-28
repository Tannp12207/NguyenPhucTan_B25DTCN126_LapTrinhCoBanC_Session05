#include <stdio.h>

int main() {
    float soKWh, tienBacThang = 0, phuPhi, tongTien;
    int loaiHo;

    // Nh?p d? li?u
    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%f", &soKWh);

    printf("Nhap loai ho tieu dung (1: Ho gia dinh, 2: Ho kinh doanh, 3: Ho san xuat): ");
    scanf("%d", &loaiHo);

    // Ki?m tra h?p l?
    if (soKWh < 0) {
        printf("So dien khong hop le!\n");
        return 0;
    }
    if (loaiHo < 1 || loaiHo > 3) {
        printf("Loai ho khong hop le!\n");
        return 0;
    }

    // Tính ti?n ði?n theo b?c thang l?y ti?n
    if (soKWh <= 50)
        tienBacThang = soKWh * 1500;
    else if (soKWh <= 100)
        tienBacThang = 50 * 1500 + (soKWh - 50) * 2000;
    else if (soKWh <= 200)
        tienBacThang = 50 * 1500 + 50 * 2000 + (soKWh - 100) * 2500;
    else
        tienBacThang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (soKWh - 200) * 3000;

    // Tính ph? phí theo lo?i h? tiêu dùng
    switch (loaiHo) {
        case 1:
            phuPhi = tienBacThang * 0.05;  // H? gia ð?nh
            break;
        case 2:
            phuPhi = tienBacThang * 0.10;  // H? kinh doanh
            break;
        case 3:
            phuPhi = tienBacThang * 0.08;  // H? s?n xu?t
            break;
    }

    // Tính t?ng ti?n ði?n ph?i tr?
    tongTien = tienBacThang + phuPhi;

    // In k?t qu?
    printf("\n===== KET QUA =====\n");
    printf("So dien tieu thu: %.0f kWh\n", soKWh);
    printf("Tien bac thang: %.0f VND\n", tienBacThang);
    printf("Phu phi: %.0f VND\n", phuPhi);
    printf("Tong tien dien: %.0f VND\n", tongTien);

    return 0;
}
