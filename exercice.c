#include <stdio.h>

int main() {
    int a, b;
    int somme = 0;
    int difference = 0;
    printf("Entrez la premiere valeur entiere : ");
    scanf("%d", &a);
    printf("Entrez la deuxieme valeur entiere : ");
    scanf("%d", &b);
    if (a > 0 && a % 2 == 0)
        somme += a;
    if (b > 0 && b % 2 == 0)
        somme += b;
    if (a < 0 && a % 2 != 0)
        difference = a;
    if (b < 0 && b % 2 != 0)
        difference -= b;
    printf("\nSomme des valeurs positives et paires : %d", somme);
    printf("\nDifference des valeurs negatives et impaires : %d", difference);
    if (b != 0) {
        printf("\nDivision de %d par %d : %.2f", a, b, (float)a / b);
    } else {
        printf("\nDivision impossible (division par zero)");
    }

    return 0;
}

