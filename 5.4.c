#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int n=1;
    for(int i=10;i>1;i--)
    {n=(n+1)*2;}

    printf("摘了%d个",n);

	return 0;
}