#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], str3[100], str4[100];
    int i, j;
    
    printf("请输入第一个字符串：");
    scanf("%s", str1);
    printf("请输入第二个字符串：");
    scanf("%s", str2);
    
    // 复制字符串用于第二种方法
    strcpy(str3, str1);
    strcpy(str4, str2);
    
    // 方法1：使用strcat函数
    printf("\n=== 方法1：使用strcat函数 ===\n");
    strcat(str1, str2);
    printf("连接后的字符串：%s\n", str1);
    
    // 方法2：不用strcat函数
    printf("\n=== 方法2：不用strcat函数 ===\n");
    
    // 找到str3的结尾
    i = 0;
    while (str3[i] != '\0') {
        i++;
    }
    
    // 将str4的内容复制到str3的结尾
    j = 0;
    while (str4[j] != '\0') {
        str3[i] = str4[j];
        i++;
        j++;
    }
    
    // 添加字符串结束标志
    str3[i] = '\0';
    
    printf("连接后的字符串：%s\n", str3);
    
    return 0;
}