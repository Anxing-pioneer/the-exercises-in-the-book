#include <stdio.h>
#include <string.h>

// 函数：复制元音字母到另一个字符串
void copyVowels(char source[], char destination[]) {
    int i = 0, j = 0;
    
    // 遍历源字符串
    while (source[i] != '\0') {
        // 检查当前字符是否是元音字母（包括大小写）
        if (source[i] == 'a' || source[i] == 'e' || source[i] == 'i' || 
            source[i] == 'o' || source[i] == 'u' || source[i] == 'A' || 
            source[i] == 'E' || source[i] == 'I' || source[i] == 'O' || 
            source[i] == 'U') {
            
            // 如果是元音字母，复制到目标字符串
            destination[j] = source[i];
            j++;
        }
        i++;
    }
    
    // 在目标字符串末尾添加结束符
    destination[j] = '\0';
}

int main() {
    char inputStr[100];    // 输入字符串
    char vowelStr[100];    // 存储元音字母的字符串
    
    printf("请输入一个字符串：");
    fgets(inputStr, sizeof(inputStr), stdin);
    
    // 移除fgets可能读取的换行符
    inputStr[strcspn(inputStr, "\n")] = '\0';
    
    // 调用函数复制元音字母
    copyVowels(inputStr, vowelStr);
    
    // 输出结果
    printf("原字符串：%s\n", inputStr);
    printf("元音字母：%s\n", vowelStr);
    
    return 0;
}