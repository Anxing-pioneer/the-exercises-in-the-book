#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int x,y;
	scanf("%d%d",&x,&y);
	
	int common_divisor(int a,int b){
		int i;
		int t=1;
		for(i=2;i<=a&&i<=b;i++){
			if(a%i==0&&b%i==0) t=i;
		}
		return t;
	}
	
	int common_multiple(int a,int b){
		int i=0;
		do{i++;} while(i%a!=0||i%b!=0);
		return i;
	}
	
	printf("the greatest common divisor:%d\nthe least common multiple:%d",common_divisor(x,y),common_multiple(x,y));
	return 0;
}