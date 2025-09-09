#include <stdio.h>

int main()
{
    int array[5][5];
for (int i = 0; i < 5; i++) {
    printf("Entrez la ligne %d : ", i+1);
    for (int j = 0; j < 5; j++) {
        scanf("%d", &array[i][j]);
    }
}
   for (int i = 0; i < 5; i++) {
    int somme = 0;
    for (int j = 0; j < 5; j++)
        somme += array[i][j];
    printf("%d ", somme);
}
for (int j = 0; j < 5; j++) {
    int somme = 0;
    for (int i = 0; i < 5; i++)
        somme += array[i][j];
    printf("%d ", somme);
}

    return 0;
}