#include <stdio.h>

int main() {
    float diem;

    // Nh?p ði?m trung b?nh
    printf("Nhap diem trung binh (0 - 10): ");
    scanf("%f", &diem);

    // Ki?m tra giá tr? h?p l?
    if (diem < 0 || diem > 10) {
        printf("Diem khong hop le!\n");
    } 
    else {
        // Phân lo?i h?c l?c
        if (diem >= 8)
            printf("Hoc luc gioi\n");
        else if (diem >= 6.5)
            printf("Hoc luc kha\n");
        else if (diem >= 5)
            printf("Hoc luc trung binh\n");
        else
            printf("Hoc luc yeu\n");
    }

    return 0;
}
