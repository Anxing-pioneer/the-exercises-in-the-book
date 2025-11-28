#include <stdio.h>

int main() {
    int arr[15] = {99, 88, 77, 66, 55, 44, 33, 32, 31, 30, 25, 20, 15, 10, 5}; // 从大到小排序的数组
    int num; // 要查找的数
    int left = 0, right = 14; // 左右边界
    int mid; // 中间位置
    int found = 0; // 是否找到的标志
    
    scanf("%d", &num);
    
    while (left <= right) {
        mid = (left + right) / 2; // 计算中间位置
        
        if (arr[mid] == num) {
            found = 1; // 找到标记
            break;
        } else if (arr[mid] > num) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    if (found) {
        printf("数字 %d 在数组中是第 %d 个元素\n", num, mid + 1);
    } else {
        printf("无此数\n");
    }
    
    return 0;
}