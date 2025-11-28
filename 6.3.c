#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	float s[5][4];
	float a[4];
	
	for(int i=0;i<=4;i++)
	   {for(int j=0;j<=3;j++)
	      {scanf("%f",&s[i][j]);
	      a[j]=a[j]+s[i][j];}
	   }
	   
	printf("Chinese:%.2f\n",a[0]/5);
	printf("Math:%.2f\n",a[1]/5);
	printf("English:%.2f\n",a[2]/5);
	printf("Physics:%.2f\n",a[3]/5);
	
	return 0;
}