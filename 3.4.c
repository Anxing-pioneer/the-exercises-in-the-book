#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int a,b;
	char c1,c2;
	float x,y,z;	
    scanf("%5d%5d%c%c%f%f%*f,%f",&a,&b,&c1,&c2,&x,&y,&z);
    printf("%d,%d,%c,%c,%f,%f,%f",a,b,c1,c2,x,y,z);
	return 0;
}