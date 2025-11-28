#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int a[5]={8,6,5,4,1};
	for(int i=0;i<=4;i++)
	{int k=i;
	for(int m=i+1;m<=4;m++)
	   {if(a[m]<a[k])
	   k=m;
	   }
	int t=a[i];
	a[i]=a[k];
	a[k]=t;
	}
	
	for(int i=0;i<=4;i++)
	{printf("%d ",a[i]);
	}
	return 0;
}