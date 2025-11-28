#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void input_num(int num[],int n){
	for(int i=0;i<=n-1;i++){
		scanf("%d",&num[i]);
	}
}

void output_reversed_order(int num[],int n){
	for (int i=n-1;i>=0;i--){
		printf("%d ",num[i]);
	}
}	
	
int main() {
	int n;
	scanf("%d",&n);
	int num[n];
	input_num(num,n);	
	output_reversed_order(num,n);
	return 0;
}

