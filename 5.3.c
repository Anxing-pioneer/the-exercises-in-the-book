#include <stdio.h>

int main() {
    int n, a, b, c;
    for (n = 100; n <= 999; n++) {
        a = n / 100;          // 百位数字
        b = (n % 100) / 10;   // 十位数字
        c = n % 10;           // 个位数字
        if (a*a*a + b*b*b + c*c*c == n) {
            printf("%d, ", n);
        }
    }
    return 0;
}
