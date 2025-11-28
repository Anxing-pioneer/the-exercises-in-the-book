#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void reversed_order(int num[],int n){
	int *p=num;
	int temp;
	for (int i=0;i<=n-1;i++){
		int k=i;
		for(int j=i+1;j<=n-1;j++){
			if(*(p+k)>*(p+j)) k=j;
		}
		if(k!=i){
			temp=*(p+i);
			*(p+i)=*(p+k);
			*(p+k)=temp;
		}
	}
	for (int i=0;i<=n-1;i++){
		printf("%d ",num[i]);
	}
}


int main() {
	int num[3];
	for(int i=0;i<=2;i++){
		scanf("%d",&num[i]);
	}
	reversed_order(num,3);
	return 0;
}