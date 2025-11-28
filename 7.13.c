#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int a,b,c,d;
	scanf("%d%d%d%d",&a,&b,&c,&d);
	 int max(int a,int b){
	 	int t;
	 	if(a>=b) t=a;
	 	else t=b;
	 	return t;
	 }
	printf("%d",max(a,max(b,max(c,d))));
	return 0;
}