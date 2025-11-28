#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	float height=100;   
	float s=0;
	for(int i=1;i<=10;i++)
	{
	if(i==1)
		{s=s+height;
		height=height/2;
		}
	else
	{s=s+height*2;
	height=height/2;  
	} 
	}
	printf("distance:%fm,height:%fm",s,height);
	return 0;
}