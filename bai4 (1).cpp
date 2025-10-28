#include <stdio.h>

int main() {
    float thuNhap;
    float thuePhaiDong;
    float thueSuat;

    printf("Nhap muc thu nhap hang thang (trieu dong): ");
    scanf("%f", &thuNhap);

    if (thuNhap <= 5) {
        thueSuat = 5.0; // 5%
    } else if (thuNhap > 5 && thuNhap <= 10) {
        thueSuat = 10.0; // 10%
    } else { // thuNhap > 10
        thueSuat = 15.0; // 15%
    }
    thuePhaiDong = thuNhap * (thueSuat / 100);

    printf("Thue thu nhap phai dong la: %.2f trieu dong\n", thuePhaiDong);

    return 0;
}

