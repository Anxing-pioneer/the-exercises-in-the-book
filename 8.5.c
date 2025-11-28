#include <stdio.h>

int josephus_ring(int *arr, int n) {
    int *p = arr;
    int count = 0, remaining = n;
    
    // 初始化
    int *end = arr + n;
    for (int *q = arr; q < end; q++) *q = 1;
    
    while (remaining > 1) {
        if (*p) {
            if (++count == 3) {
                *p = 0;
                count = 0;
                remaining--;
            }
        }
        
        if (++p == end) p = arr;
    }
    
    for (int i = 0; i < n; i++) {
    if (*arr+i == 1) {
        return i + 1;  // 直接返回编号（从1开始）
    }
}
    
}

int main() {
    int n;
    printf("请输入学生人数n：");
    scanf("%d", &n);
    
    int students[n];
    int result = josephus_ring(students, n);
    printf("最后留下的是原来第%d号学生\n", result);
    
    return 0;
}