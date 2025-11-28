#include <stdio.h>

// 函数1：保存最后m个元素到临时数组
void save_last_m(int *arr, int n, int m, int *temp) {
    if (m == 0) return;
    
    for (int i = 0; i < m; i++) {
        *(temp + i) = *(arr + n - m + i);
    }
}

// 函数2：将前面的n-m个元素向后移动m位
void move_elements(int *arr, int n, int m) {
    if (m == 0) return;
    for (int i = n - 1; i >= m; i--) {
        *(arr + i) = *(arr + i - m);
    }
}

// 函数3：将临时数组的元素放到前面
void place_to_front(int *arr, int m, int *temp) {
    if (m == 0) return;
    
    for (int i = 0; i < m; i++) {
        *(arr + i) = *(temp + i);
    }
}


// 主函数
int main() {
    int n, m;
    printf("请输入整数个数n：");
    scanf("%d", &n);  
    int arr[n];  // 固定大小数组
    printf("请输入%d个整数：\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("请输入右移位置数m：");
    scanf("%d", &m);
    int temp[m]; // 临时数组
    
    // 处理m大于n的情况
    if (m > n) {
        m = m % n;
    }

    save_last_m(arr, n, m, temp);
    move_elements(arr, n, m);
    place_to_front(arr, m, temp);
    
    // 输出结果
    printf("右移%d个位置后的数组：\n", m);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}

