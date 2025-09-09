#include <stdio.h>

int main() {
    int freq[10] = {0};  
    int n;
    int i;

    printf("Entrez un nombre (<=0 pour quitter: ");
    scanf("%d", &n);
    if (n <= 0) {
            printf("Programme termine.\n");
        }

    for ( ;n > 0; n /= 10) {
        int d = n % 10;    
        freq[d]++;        
    }

    printf("Chiffre    : ");
    for (i = 0; i < 10; i++) {
        printf("%d ", i);
    }
    printf("\n");
    
    printf("Occurrences: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", freq[i]);
    }
    printf("\n");

    return 0;
}