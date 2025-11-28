#include <stdio.h>

int main() {
    float f, c;
    
    printf("请输入华氏温度: ");
    scanf("%f", &f);
    
    c= 5.0/9.0 * (f-32);
    
    printf("%.2f摄氏度\n", c);
    
    return 0;
}
