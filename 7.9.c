#include <stdio.h>
#include <stdlib.h>
#include<string.h>

void find_longest_word(char sentence[]){
	int current_word[2]={0};
	int compared_word[2]={0};
	int first=0;
	int change=0;
	for(int i=0;i<=strlen(sentence)-1;i++){
		if(sentence[i]!=' '&&change==0){
			if(first==0){
				current_word[0]=i;
			}
			else compared_word[0]=i;
			change=1;
		}
		else if((sentence[i]==' '||sentence[i]=='.'||sentence[i]==',')&&change==1){
			if(first==0){
				current_word[1]=i-1;
				first=1;
	    	} 
	    	else compared_word[1]=i-1;
	    	change=0;
		}
	if(current_word[1]!=0&&compared_word[0]!=0&&compared_word[1]!=0){
		if(compared_word[1]-compared_word[0]>current_word[1]-current_word[0]){
			current_word[1]=compared_word[1];
			current_word[0]=compared_word[0];
		   }
	    }	    
	}
	
	for(int i=current_word[0];i<=current_word[1];i++){
		printf("%c",sentence[i]);
	}
	
}
int main(int argc, char *argv[]) {
	char sen[1000];
	gets(sen);
	find_longest_word(sen);
	return 0;
}