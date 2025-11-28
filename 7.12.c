#include <stdio.h>
#include <string.h>
#include <windows.h>

// 输入职工信息
void inputData(int ids[], char names[][50], int n) {
    printf("请输入%d个职工的姓名和职工号：\n", n);
    for (int i = 0; i < n; i++) {
        printf("职工 %d 姓名：", i + 1);
        scanf("%s", names[i]);
        printf("职工 %d 职工号：", i + 1);
        scanf("%d", &ids[i]);
    }
}

// 使用标记法（选择排序）按职工号排序，返回排序后的下标数组
void sortData(int ids[], int n, int indices[]) {
    // 初始化下标数组
    for (int i = 0; i < n; i++) {
        indices[i] = i;
    }
    
    // 使用选择排序对下标数组进行排序
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (ids[indices[j]] < ids[indices[minIndex]]) {
                minIndex = j;
            }
        }
        // 交换下标
        if (minIndex != i) {
            int temp = indices[i];
            indices[i] = indices[minIndex];
            indices[minIndex] = temp;
        }
    }
}

// 折半查找职工姓名（使用下标数组）
void binarySearch(int ids[], char names[][50], int indices[], int n, int targetId) {
    int left = 0, right = n - 1;
    int found = 0;
    
    while (left <= right) {
        int mid = (left + right) / 2;
        int actualIndex = indices[mid];  // 通过下标数组获取实际索引
        
        if (ids[actualIndex] == targetId) {
            printf("职工号 %d 对应的职工姓名为：%s\n", targetId, names[actualIndex]);
            found = 1;
            break;
        } else if (ids[actualIndex] < targetId) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    if (!found) {
        printf("未找到职工号 %d 对应的职工。\n", targetId);
    }
}

int main() {
    SetConsoleOutputCP(65001);
    int n;
    printf("请输入职工人数：");
    scanf("%d", &n);
    
    int ids[n];
    char names[n][50];
    int indices[n];  // 下标数组
    
    // 1. 输入职工信息
    inputData(ids, names, n);
    
    // 2. 按职工号排序（只排下标）
    sortData(ids, n, indices);
    
    // 输出排序后的职工信息（通过下标数组）
    printf("\n按职工号排序后的职工信息：\n");
    for (int i = 0; i < n; i++) {
        int actualIndex = indices[i];
        printf("职工号：%d, 姓名：%s\n", ids[actualIndex], names[actualIndex]);
    }
    
    // 3. 折半查找
    int targetId;
    printf("\n请输入要查找的职工号：");
    scanf("%d", &targetId);
    binarySearch(ids, names, indices, n, targetId);
    
    return 0;
}