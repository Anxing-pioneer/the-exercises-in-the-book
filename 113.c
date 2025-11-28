#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	long long f1=1,f2=1;
	int count=2;
	
	printf("%-10d%-10d",f1,f2);
	for(int i=3;i<=40;i++){
		if(i%2!=0)
		{f1=f1+f2;
		printf("%-10d",f1);
	    count++;}
		else
		{f2=f1+f2;
		printf("%-10d",f2);
	    count++;}

		if(count==3)
		{printf("\n");
		count=0;}
		
	}
	return 0;
}