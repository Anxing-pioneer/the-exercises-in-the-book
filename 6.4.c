#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	float s[5][4];
	float sum[5];
	float a[5];
	int range[5]={0,1,2,3,4};
	
	for(int i=0;i<=4;i++)
	   {for(int j=0;j<=3;j++)
	      {scanf("%f",&s[i][j]);
	      sum[i]=a[i]+s[i][j];
		  }
	    a[i]=sum[i]/4;
	   }                        //平均值都储存好了
	   
	for(int i=0;i<=4;i++)
	{int k=i;
	for(int m=i+1;m<=4;m++)
	   {if(a[m]>a[k])
	   k=m;
	   }
	   
	float t=a[i];
	a[i]=a[k];
	a[k]=t;
	
	int n=range[i];
	range[i]=range[k];
	range[k]=n;
	}
	
	for(int i=0;i<=4;i++)
	   {for(int j=0;j<=3;j++)
	      {printf("%.1f  ",s[range[i]][j]);
		  }
		printf("\n");
	   }
	return 0;
}