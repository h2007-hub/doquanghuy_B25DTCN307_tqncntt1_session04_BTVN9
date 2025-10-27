#include <stdio.h>

int main() {
    int ngay, thang, nam;
    int hopLe = 1;

    // Nh?p d? li?u
    printf("Nhap ngay: ");
    scanf("%d", &ngay);
    printf("Nhap thang: ");
    scanf("%d", &thang);
    printf("Nhap nam: ");
    scanf("%d", &nam);

    // Ki?m tra tháng h?p l?
    if (thang < 1 || thang > 12) {
        hopLe = 0;
    } else {
        int maxNgay;

        // Xác ð?nh s? ngày t?i ða c?a tháng
        if (thang == 1 || thang == 3 || thang == 5 || thang == 7 ||
            thang == 8 || thang == 10 || thang == 12) {
            maxNgay = 31;
        } else if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
            maxNgay = 30;
        } else { 
            // Tháng 2
            if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0)) {
                maxNgay = 29;
            } else {
                maxNgay = 28;
            }
        }

        // Ki?m tra ngày h?p l?
        if (ngay < 1 || ngay > maxNgay) {
            hopLe = 0;
        }
    }

    // K?t qu?
    if (hopLe) {
        printf("Ngay thang nam hop le\n");
    } else {
        printf("Ngay thang nam khong hop le\n");
    }

    return 0;
}

