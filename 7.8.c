#include <stdio.h>

// 统计函数，通过指针返回统计结果
void countCharacters(char str[], int *letter, int *digit, int *space, int *other) {
    int i = 0;
    *letter = 0;
    *digit = 0;
    *space = 0;
    *other = 0;
    
    // 遍历字符串直到结束符
    while (str[i] != '\0') {
        char ch = str[i];
        if (ch >= 'a' && ch <= 'z' || ch >= 'A' && ch <= 'Z') {
            (*letter)++;  // 字母
        } else if (ch >= '0' && ch <= '9') {
            (*digit)++;   // 数字
        } else if (ch == ' ') {
            (*space)++;   // 空格
        } else if (ch == '\n') {
            // 跳过换行符，不统计
        } else {
            (*other)++;   // 其他字符
        }
        i++;
    }
}

int main() {
    char str[100];
    int letter, digit, space, other;
    
    printf("请输入字符串：");
    fgets(str, sizeof(str), stdin);  // 读取一行字符串，包含空格
    
    // 调用统计函数
    countCharacters(str, &letter, &digit, &space, &other);
    
    // 输出结果
    printf("字母个数：%d\n", letter);
    printf("数字个数：%d\n", digit);
    printf("空格个数：%d\n", space);
    printf("其他字符个数：%d\n", other);
    
    return 0;
}