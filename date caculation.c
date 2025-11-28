
#include <stdio.h>

// 判断是否为闰年
int is_leap_year(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

// 获取某年某月的天数
int days_in_month(int year, int month) {
    int month_days[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month == 2 && is_leap_year(year)) {
        return 29;
    }
    return month_days[month];
}

// 计算从基准日期到目标日期的总天数
int total_days(int year, int month, int day) {
    int total = 0;
    
    // 计算1900年到year-1年的总天数
    for (int y = 1900; y < year; y++) {
        total += is_leap_year(y) ? 366 : 365;
    }
    
    // 计算year年1月到month-1月的总天数
    for (int m = 1; m < month; m++) {
        total += days_in_month(year, m);
    }
    
    // 加上当月的天数
    total += day;
    
    return total;
}

int main() {
    int date_input;
    int base_year = 2022, base_month = 3, base_day = 19;
    
    // 读取输入日期
    scanf("%d", &date_input);
    
    // 解析输入日期
    int year = date_input / 10000;
    int month = (date_input % 10000) / 100;
    int day = date_input % 100;
    
    // 计算基准日期和目标日期的总天数
    int base_days = total_days(base_year, base_month, base_day);
    int input_days = total_days(year, month, day);
    
    // 计算天数差
    int difference = input_days - base_days;
    
    // 输出结果
    if (difference == 0) {
        printf("jiu shi jin tian!\n");
    } else if (difference > 0) {
        printf("hai you %d tian\n", difference);
    } else {
        printf("guo qv %d tian\n", -difference);
    }
    
    return 0;
}
