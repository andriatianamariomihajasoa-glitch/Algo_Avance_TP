#include <stdio.h>

unsigned count = 0;

// Utilisation de unsigned long long pour gérer de plus grands nombres
unsigned long long puissance_rapide(unsigned int x, unsigned int n) {
    count++; // On compte chaque appel récursif
    printf("Appel %u: calcul de %u^%u\n", count, x, n);

    if (n == 0) {
        return 1;
    } 
    
    // Cas n est pair
    if (n % 2 == 0) {
        unsigned long long temp = puissance_rapide(x, n / 2);
        printf(" -> %u^%u est pair: (%u^%u)^2 = %llu * %llu\n", x, n, x, n/2, temp, temp);
        return temp * temp;
    } 
    // Cas n est impair
    else {
        unsigned long long temp = puissance_rapide(x, (n - 1) / 2);
        printf(" -> %u^%u est impair: %u * (%u^%u)^2 = %u * %llu * %llu\n", x, n, x, x, (n-1)/2, x, temp, temp);
        return x * temp * temp;
    }
}

int main() {
    unsigned int base = 2;
    unsigned int exp = 20;
    
    printf("--- Debut du calcul ---\n");
    unsigned long long resultat = puissance_rapide(base, exp);
    
    printf("\n--- Resultat final ---\n");
    printf("%u^%u = %llu\n", base, exp, resultat);
    printf("Nombre d'appels recursifs : %u\n", count);
    
    return 0;
}