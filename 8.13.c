#include <stdio.h>

// 函数1：输入n阶矩阵
void input_matrix(int n, int matrix[n][n]) {
    printf("请输入%d×%d矩阵的元素：\n", n, n);
    for (int i = 0; i < n; i++) {
        printf("第%d行：", i + 1);
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
}

// 函数2：转置n阶矩阵
void transpose_matrix(int n, int matrix[n][n]) {
    int temp;
    
    // 只遍历上三角矩阵，避免重复交换
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            // 交换matrix[i][j]和matrix[j][i]
            temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }
}

// 函数3：输出n阶矩阵
void print_matrix(int n, int matrix[n][n]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%4d", matrix[i][j]);  // 使用4位宽度对齐
        }
        printf("\n");
    }
}
int main() {
    int n = 3;  // 3阶矩阵
    
    // 声明n×n的矩阵
    int matrix[n][n];
    
    // 输入矩阵
    input_matrix(n, matrix);
    
    // 输出原始矩阵
    printf("原始矩阵：\n");
    print_matrix(n, matrix);
    
    // 转置矩阵
    transpose_matrix(n, matrix);
    
    // 输出转置后的矩阵
    printf("转置后的矩阵：\n");
    print_matrix(n, matrix);
    
    return 0;
}

