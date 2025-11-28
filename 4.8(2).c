#include <stdio.h>

int main() {
    long I;
    double bonus = 0;
    double bon1 = 100000 * 0.1;          // 10万以下部分奖金
    double bon2 = bon1 + 100000 * 0.075; // 20万以下部分奖金
    double bon4 = bon2 + 200000 * 0.05;  // 40万以下部分奖金
    double bon6 = bon4 + 200000 * 0.03;  // 60万以下部分奖金
    double bon10 = bon6 + 400000 * 0.015;// 100万以下部分奖金

    printf("请输入当月利润I（元）：");
    scanf("%ld", &I);

    int c = I / 100000;  // 将利润转换为等级（每10万为一级）
    if (c > 10) c = 10;  // 超过100万统一按等级10处理

    switch (c) {
        case 0: bonus = I * 0.1; break;
        case 1: bonus = bon1 + (I - 100000) * 0.075; break;
        case 2: case 3: bonus = bon2 + (I - 200000) * 0.05; break;
        case 4: case 5: bonus = bon4 + (I - 400000) * 0.03; break;
        case 6: case 7: case 8: case 9: bonus = bon6 + (I - 600000) * 0.015; break;
        case 10: bonus = bon10 + (I - 1000000) * 0.01; break;
        default: bonus = 0; 
    }

    printf("应发放奖金总数为：%.2f元\n", bonus);
    return 0;
}
