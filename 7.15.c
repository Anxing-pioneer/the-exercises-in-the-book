#include <stdio.h>

// 函数：判断是否为闰年
int isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

// 函数：计算该日是该年的第几天
int dayOfYear(int year, int month, int day) {
    // 每个月的天数（非闰年）
    int monthDays[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    
    int totalDays = 0;
    
    // 累加前几个月的天数
    for (int i = 0; i < month - 1; i++) {
        totalDays += monthDays[i];
    }
    
    // 加上当前月的天数
    totalDays += day;
    
    // 如果是闰年且月份大于2月，需要加1天
    if (isLeapYear(year) && month > 2) {
        totalDays += 1;
    }
    
    return totalDays;
}

int main() {
    int year, month, day;
    
    printf("请输入年 月 日（用空格分隔）：");
    scanf("%d %d %d", &year, &month, &day);
    
    
    int result = dayOfYear(year, month, day);
    
    printf("%d年%d月%d日是该年的第%d天\n", year, month, day, result);
    
    return 0;
}