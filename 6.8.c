#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int upper=0,lower=0,number=0,space=0,others=0;
	int count=0;
	while(count<3)
	{char ch=getchar();
	if(ch>='a'&&ch<='z') lower+=1;
	else if(ch>='A'&&ch<='Z') upper+=1;
	else if(ch>='0'&&ch<='9') number+=1;
	else if(ch==' ') space+=1;
	else if(ch=='\n') count+=1;
	else  others+=1;	
	}
	printf("upper=%d,lower=%d,number=%d,space=%d,others=%d",upper,lower,number,space,others);
	
	return 0;
}