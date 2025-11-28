#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int n;  //n是输入的数字
    int digits[5] = {0};  // 声明一个包含5个整数的数组，初始值都为0
    int i=0;  //记录位数
	scanf("%d",&n);
    if (n/10000!=0) {digits[i]=n/10000;printf("%d\n",digits[i]);n=n-digits[i]*10000;i++;}
    if (n/1000!=0) {digits[i]=n/1000;printf("%d\n",digits[i]);n=n-digits[i]*1000;i++;}
    if (n/100!=0) {digits[i]=n/100;printf("%d\n",digits[i]);n=n-digits[i]*100;i++;}
    if (n/10!=0) {digits[i]=n/10;printf("%d\n",digits[i]);n=n-digits[i]*10;i++;}
    digits[i]=n;printf("%d\n",digits[i]);i++;  // 最后一位
    
    printf("%d位数\n",i);
     // 倒序输出（数组从后往前）
    printf("倒序：");
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", digits[j]);}
	return 0;
}