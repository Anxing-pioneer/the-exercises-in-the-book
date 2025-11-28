#include <stdio.h>

int main() {
    char str[100];

    printf("请输入一个字符串：");
    scanf("%s", str);

    printf("字符串的长度为：%d\n", strlen(str));
    
    return 0;
}
