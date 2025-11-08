#include <stdio.h>

int main() {
    int n, count = 0;
    float sum = 0;

    do {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%d", &n);
        if (n != 0) {
            sum += n;
            count++;
        }
    } while (n != 0);

    if (count > 0) {
        printf("Tong: %.0f\n", sum);
        printf("Trung binh: %.1f\n", sum / count);
    } else {
        printf("Khong co so nao de tinh toan.\n");
    }

    return 0;
}


