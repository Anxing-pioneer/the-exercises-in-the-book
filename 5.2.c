#include <stdio.h>

int main() {
    char ch;
    int letters = 0, spaces = 0, numbers = 0, others = 0;
    while ((ch = getchar()) != '\n') {
        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
            letters++;
        } else if (ch == ' ') {
            spaces++;
        } else if (ch >= '0' && ch <= '9') {
            numbers++;
        } else {
            others++;
        }
    }
    
    // English output labels
    printf("Letters: %d\nSpaces: %d\nnumbers: %d\nOther characters: %d\n", 
           letters, spaces, numbers, others);
    return 0;
}
