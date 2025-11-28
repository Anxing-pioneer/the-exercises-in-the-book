#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int num[10];
	float a=0;
	int n=0;
	for(int i=0;i<=9;i++){
		scanf("%d",&num[i]);
		if(num[i]>0) {
		n++;
		a=a+num[i];}
	}
	printf("numbers:%d,average:%.2f",n,a/n);
	return 0;
}
