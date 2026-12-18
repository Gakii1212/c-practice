#include <stdio.h>

double average(int a[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    return (double)sum / n;
}

int main(void) {
    int x[4] = {10, 20, 30, 45};
    int y[3] = {7, 8, 10};

    printf("xの平均: %.2f\n", average(x, 4));
    printf("yの平均: %.2f\n", average(y, 3));
    return 0;
}
