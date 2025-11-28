#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void input_num(int num[],int n){
	for(int i=0;i<=n-1;i++){
		scanf("%d",&num[i]);
	}
}

void replace_max_min(int num[],int n){
	int *p=num;
	int temp;
		int max=0,min=0;
		for(int j=1;j<=n-1;j++){
			if(*(p+max)<*(p+j)) max=j;
		}
		if(max!=0){
			temp=*(p+n-1);
			*(p+n-1)=*(p+max);
			*(p+max)=temp;
     	}
			
		for(int j=1;j<=n-1;j++){
			if(*(p+min)>*(p+j)) min=j;
		}
		
		if(min!=0){
			temp=*(p);
			*(p)=*(p+min);
			*(p+min)=temp;
		}		
    }
void output_number(int num[],int n){
	for (int i=0;i<=n-1;i++){
		printf("%d ",num[i]);
	}
}
	
	
int main() {
	int num[10];
	input_num(num,10);	
	replace_max_min(num,10);
	output_number(num,10);
	return 0;
}