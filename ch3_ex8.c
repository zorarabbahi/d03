#include <stdio.h>

int main() {
    char phrase[256], terminator;
    int len = 0;

    printf("Entrez une phrase : ");

    while (1) {
        char c = getchar();
        if (c == '.' || c == '?' || c == '!') {
            terminator = c;
            break;
        }
        phrase[len++] = c;
    }
    phrase[len] = '\0';

    for (int i = len - 1; i >= 0; ) {
        int j = i;
        while (j >= 0 && phrase[j] != ' ') j--; 
        for (int k = j + 1; k <= i; k++)          
            putchar(phrase[k]);
        putchar(' ');
        i = j - 1;  
    }

    putchar(terminator);
    putchar('\n');

    return 0;
}


