#include <stdio.h>

int main() {
    // Khoi tao mang gia co phieu theo thang
    int arr[] = {100, 90, 80, 110, 120};
    int n = sizeof(arr) / sizeof(arr[0]);

    // Kiem tra dieu kien dau vao
    if (n < 2) {
        printf("Loi: Mang phai co it nhat 2 thang de thuc hien giao dich.\n");
        return 1;
    }

    int buyPrice = arr[0];
    int minLoss = -1; // Khoi tao -1 de bieu thi chua co lo

    for (int i = 1; i < n; i++) {
        int diff = arr[i] - buyPrice;
        if (diff < 0) {
            int loss = -diff;
            if (minLoss == -1 || loss < minLoss) {
                minLoss = loss;
            }
        }
    }

    if (minLoss == -1) {
        printf("Ban co the ban co lai trong tat ca cac thang sau.\n");
    } else {
        printf("So lo thap nhat neu ban la: %d\n", minLoss);
    }

    return 0;
}