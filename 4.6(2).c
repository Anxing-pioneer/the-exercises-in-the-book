#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
    float b; scanf("%f", &b);
    int a = b / 10;
    printf(a >= 6 ? (a == 10 || a == 9 ? "A" : a == 8 ? "B" : a == 7 ? "C" : "D") : "E");
 
	return 0;
}