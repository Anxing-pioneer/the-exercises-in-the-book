#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int a;
	float b;
	scanf("%f",&b);
	a=b/10;
	if(a>=6)
	switch(a)
		{case 10:printf("A");break;
		case 9:printf("A");break;
  	    case 8:printf("B");break;
  	    case 7:printf("C");break;
  	    case 6:printf("D");break;
		  }
	else printf("E");
	return 0;
}