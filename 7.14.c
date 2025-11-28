#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
	char n[100];
	gets(n);
	
	void print_number(char a[]){
		int first=1;
		int b=strlen(a);
		for(int i=0;i<=b-1;i++){
			if(first!=1) printf(" ");
			printf("%c",a[i]);
			if(first==1) first++;	
		}
	}
	print_number(n);
	
	return 0;
}