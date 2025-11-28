#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	char code[]="Umtorhs";
	int num=strlen(code);
	printf("%s\n",code);
	for(int i=0;i<=num-1;i++)
	{if(code[i]>='A'&&code[i]<='Z')
	   code[i]='A'*2+26-code[i];
	else code[i]='a'*2+26-code[i];
	}
	printf("%s",code);
	return 0;
}