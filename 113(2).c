#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	long long n[40]={1,1};
	int count=2;
	
	printf("%-10d%-10d",n[0],n[1]);
	for(int i=2;i<=39;i++){
		n[i]=n[i-1]+n[i-2];
        printf("%-10d",n[i]);
        count++;

		if(count==3)
		{printf("\n");
		count=0;}
		
	}
	return 0;
}