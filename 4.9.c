/* run this program using the console pauser or add your own getch, system("pause") or input loop */

#include <stdio.h>
#include <math.h>

int main() {
    double x, y;
    printf("enter the coordinate(x,y): ");
    scanf("%lf %lf", &x, &y);
    
    // 计算到4个圆心的距离
    double d1 = sqrt(pow(x-2,2) + pow(y-2,2));  //pow(a,b) a是底数，b是次数
    double d2 = sqrt(pow(x+2,2) + pow(y-2,2));
    double d3 = sqrt(pow(x+2,2) + pow(y+2,2));
    double d4 = sqrt(pow(x-2,2) + pow(y+2,2));
    
    if(d1 <= 1 || d2 <= 1 || d3 <= 1 || d4 <= 1) {
        printf("height:10m");
    } else {
        printf("height:0m");
    }
    
    return 0;
}
