#include <stdio.h>
#include <stdbool.h>   

int main(void) {
    bool digit_seen[10] = {false};  
    int digit;
    long n;

    printf("Entrez un nombre : ");
    scanf("%ld", &n);

    bool repeated = false;  
    while (n > 0) {
        digit = n % 10;      
        if (digit_seen[digit]) {  
            repeated = true;      
            break;             
        }
        digit_seen[digit] = true;
        n /= 10;                  
    }

    if (repeated)
        printf("Des chiffres sont repetes.\n");
    else
        printf("Aucun chiffre repete.\n");

    return 0;
}