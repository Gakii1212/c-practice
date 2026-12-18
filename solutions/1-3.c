#include <stdio.h>

int main(void) {
    int total_sec;
    printf("秒数を入力: ");
    scanf("%d", &total_sec);

    int h = total_sec / 3600;
    int m = (total_sec % 3600) / 60;
    int s = total_sec % 60;

    printf("%d時間%d分%d秒\n", h, m, s);
    return 0;
}
