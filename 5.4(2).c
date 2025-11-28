#include <stdio.h>
#include <stdlib.h>

int num(int x)
       {int y;
        if(x==10) y=1;
        else y =(num(x+1)+1)*2; 
        return(y);
       }

int main() { 
    printf("摘了%d个",num(1));
    return 0;
}