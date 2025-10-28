#include <stdio.h>

int main() {
    int tuoi;
    const int giaVeCoBan = 20000;
    float soTienPhaiTra;

    // Nh?p tu?i
    printf("Nhap tuoi hanh khach: ");
    scanf("%d", &tuoi);

    // Ki?m tra tính h?p l? c?a tu?i
    if (tuoi < 0 || tuoi > 120) {
        printf("Tuoi khong hop le\n");
    } 
    else {
        // Tính ti?n vé theo ð? tu?i
        if (tuoi < 6)
            soTienPhaiTra = 0;
        else if (tuoi <= 18)
            soTienPhaiTra = giaVeCoBan * 0.5;
        else if (tuoi <= 60)
            soTienPhaiTra = giaVeCoBan * 1.0;
        else
            soTienPhaiTra = giaVeCoBan * 0.7;

        // In k?t qu?
        printf("So tien ve: %.0f VND\n", soTienPhaiTra);
    }

    return 0;
}
