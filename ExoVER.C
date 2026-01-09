#include <stdio.h>

int main() {
    int a, b;

    printf("Saisissez le premier entier valeurs: ");
    scanf("%d", &a);
    printf("Saisissez le deuxieme entier valeurs: ");
    scanf("%d", &b);

    if ( a< 0 && b < 0 && a % 2 == 0 && b % 2 == 0) {
        printf("Somme = %d\n", a + b);
    }
    // Vérifier si les deux sont positifs et impairs
    else if (a > 0 && b > 0 && a % 2 != 0 && b % 2 != 0) {
        printf("Différence = %d\n", a - b);
    }
    // Sinon, effectuer la division (en évitant la division par zéro)
    else {
        if (b != 0) {
            printf("Division = %d\n", a / b);
        } else {
            printf("Erreur : division par zéro impossible.\n");
        }
    }

    return 0;
}
