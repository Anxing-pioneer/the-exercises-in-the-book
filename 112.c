#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) {
	int num;
	float a=0;
	int n=0;
	for(int i=1;i<=10;i++){
		scanf("%d",&num);
		if(num>0) {
		n++;
		a=a+num;}
	}
	printf("numbers:%d,average:%.2f",n,a/n);
	return 0;
}