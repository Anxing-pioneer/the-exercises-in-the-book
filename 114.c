#include <stdio.h>

int main() {
    // 上半部分：共4行，星号数量依次为1、3、5、7
    for (int i = 1; i <= 4; i++) {
        // 输出空格，使星号居中
        for (int j = 1; j <= 4 - i; j++) {
            printf(" ");
        }
        // 输出星号，数量为 2*i - 1
        for (int k = 1; k <= 2 * i - 1; k++) {
            printf("*");
        }
        printf("\n");
    }
    
    // 下半部分：共3行，星号数量依次为5、3、1
    for (int i = 1; i <= 3; i++) {
        // 输出空格，使星号居中
        for (int j = 1; j <= i; j++) {
            printf(" ");
        }
        // 输出星号，数量为 7 - 2*i
        for (int k = 1; k <= 7 - 2 * i; k++) {
            printf("*");
        }
        printf("\n");
    }
    
    return 0;
}