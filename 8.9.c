#include <stdio.h>
#include <string.h>

// 函数1：输入字符串
void inputStrings(char strings[][100],int n) {
    printf("请输入字符串：\n");
    for (int i = 0; i < n; i++) {
        printf("字符串 %d: ", i + 1);
        gets(strings[i]);  
    }
}

// 函数2：交换两个字符串
void swapStrings(char str1[100], char str2[100]) {
    char temp[100];
    
    // 使用strcpy交换字符串内容
    strcpy(temp, str1);
    strcpy(str1, str2);
    strcpy(str2, temp);
}

// 函数3：排序字符串（使用标记排序法）
void sortStrings(char strings[][100],int n) {
    // 使用标记排序法（选择排序）
    for (int i = 0; i < n-1; i++) {  // 10个字符串，比较9次
        int min_index = i;  // 假设当前第i个是最小的
        
        // 在i+1到末尾找到最小字符串的索引
        for (int j = i + 1; j < n; j++) {
            // 使用strcmp比较字符串，如果str1 < str2，返回负数
            if (strcmp(strings[j], strings[min_index]) < 0) {
                min_index = j;
            }
        }
        
        // 如果找到更小的字符串，交换
        if (min_index != i) {
            swapStrings(strings[i], strings[min_index]);
        }
    }
}

// 函数4：输出字符串
void printStrings(char strings[][100],int n) {
    for (int i = 0; i < n; i++) {
        printf("%s\n", strings[i]);
    }
}
int main() {
    char strings[10][100];  // 10个字符串，每个最多99个字符
    
    // 输入字符串
    inputStrings(strings,10);
    
    // 排序字符串
    sortStrings(strings,10);
    
    // 输出排序后的字符串
    printf("排序后的字符串：\n");
    printStrings(strings,10);
    
    return 0;
}

