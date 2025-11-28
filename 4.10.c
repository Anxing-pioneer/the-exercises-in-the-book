#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, delta;

    printf("请输入方程系数 a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a==0) {printf("是一次方程\n"); } 
    else {
        delta = b * b - 4 * a * c;
        if (delta==0) {printf("有两个相等的实根\n");} 
        else if (delta>0) {printf("有两个不等的实根\n");} 
             else {printf("有两个共轭复根\n");}
    }

    return 0;
}
