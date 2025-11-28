#include <stdio.h>

int main() 
{char a[]={"*****"};
for(int i=1;i<=5;i++)
    {for(int j=1;j<=i-1;j++)
        {printf(" ");}
    printf("%s\n",a);
    }   
return 0;
}
