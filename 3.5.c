#include <stdio.h>
#include <math.h>

#define PI 3.14159265358979323846

int main() {
    double r, h;
    
    printf("请输入圆的半径和圆柱高: ");
    scanf("%lf %lf", &r, &h);
    
    printf("\n计算结果(保留2位小数):\n");     //取n位小数就是%.nf
    printf("圆周长: %.2f\n", 2 * PI * r);
    printf("圆面积: %.2f\n", PI * r * r);
    printf("圆球表面积: %.2f\n", 4 * PI * r * r);
    printf("圆球体积: %.2f\n", (4.0/3) * PI * r * r * r);
    printf("圆柱体积: %.2f\n", PI * r * r * h);
    
    return 0;
}
