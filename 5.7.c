#include <stdio.h>

int main() {
    char a, b, c;  // 分别代表A、B、C的对手
    
    // 遍历所有可能的对阵组合
    for(a = 'X'; a <= 'Z'; a++) {
        for(b = 'X'; b <= 'Z'; b++) {
            for(c = 'X'; c <= 'Z'; c++) {
                // 检查条件：A不和X比，C不和X、Z比，且三人对手不同
                if(a != 'X' && c != 'X' && c != 'Z' 
                   && a != b && a != c && b != c) {
                    printf("A vs %c\n", a);
                    printf("B vs %c\n", b); 
                    printf("C vs %c\n", c);
                }
            }
        }
    }
    
    return 0;
}