#include <stdio.h>

// 起泡法排序函数，使用指针实现
void bubbleSort(char *arr, int n) {
    int i, j;
    char temp;
    
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            // 使用指针访问数组元素
            if (*(arr + j) > *(arr + j + 1)) {
                // 交换两个字符
                temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
}

int main() {
    char str[11];  // 10个字符 + 1个结束符
    int i;
    
    printf("请输入10个字符：");
    
    // 输入10个字符
    for (i = 0; i < 10; i++) {
        scanf("%c", &str[i]);
    }
    
    // 调用排序函数
    bubbleSort(str, 10);
    
    // 输出排序后的结果
    printf("排序后的字符序列：");
    for (i = 0; i < 10; i++) {
        printf("%c ", str[i]);
    }
    printf("\n");
    
    return 0;
}