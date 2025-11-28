#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int a,b,c,t;
    
    scanf("%d %d %d",&a,&b,&c);
    if (b>a)
        {
		t=a;
        a=b;
        b=t;
		}
    if (c>b)
        {
		t=b;
        b=c;
        c=t;
		}
    if (b>a)
        {
		t=a;
        a=b;
        b=t;
		}
    printf("%d %d %d",a,b,c);
	
	return 0;
	}