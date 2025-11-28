#include <stdio.h>
#include <stdlib.h>

void replace_part_sentence(char *a,int a_num,char*b,int b_num1,int b_num2){
	a=a+a_num-1;
	b=b+b_num1-1;
	for(int i=b_num1;i<=b_num2;i++){
		*a=*b;
		a++;
		b++;
	}
}

int main(int argc, char *argv[]) {
	char sen1[100]="My name is Li jilin.";
	char sen2[100]="Mr.Zhang Haoling is very happy.";
	replace_part_sentence(sen1,12,sen2,4,17);
	printf("%s",sen1);
	return 0;
}