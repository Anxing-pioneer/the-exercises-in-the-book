#include <stdio.h>
#include <math.h>

int main() {
    int m, i;
    // m为100~200之间的奇数（因为偶数一定不是素数）
    for (m = 101; m <= 200; m=m+2) {
        
        for (i = 2; i < m; i++) {
            if (m % i == 0) break; }// 找到因子，不是素数，跳出内层循环
        
        // 若内层循环正常结束，则m是素数
        if (i==m) printf("%d, ", m);           
        }
    return 0;
}
