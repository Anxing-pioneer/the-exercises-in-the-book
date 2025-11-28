#include <stdio.h>
#include <stdlib.h>

int collect_number_from_sentence(char *sen,int*num){
	int n=0;
	int number;
	while(*sen!='\0'){
		if(*sen<='9'&&*sen>=0){
		
	    	number=strtol(sen,&sen,10);
		    *num=number;
		    num++;
	     	n++;
	    	}
	    else sen++;
    	}
	return n;
	}

int main(int argc, char *argv[]) {
	char sen[101];
	int num[100]={0};
	gets(sen);
	int n=collect_number_from_sentence(sen,num);
	for(int i=0;i<n;i++){
		printf("%d ",num[i]);
	}
	return 0;
}