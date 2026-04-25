#include <stdio.h>

unsigned int count = 0;

unsigned long long puissance_lineaire(unsigned int x, unsigned int n) {
    count++;
    
    if (n == 0) {
        printf(" -> Cas de base : %u^0 = 1\n", x);
        return 1;
    } else {
        printf(" Appel %u : Calcul de %u^%u via %u * (%u^%u)\n", count, x, n, x, x, n-1);
        
        
        unsigned long long resultat_precedent = puissance_lineaire(x, n - 1);
        
        
        unsigned long long resultat_actuel = x * resultat_precedent;
        printf(" Retour %u^%u = %llu\n", x, n, resultat_actuel);
        
        return resultat_actuel;
    }
}

int main() {
    unsigned int base = 2;
    unsigned int exp = 10; 

    printf("--- Debut Puissance Lineaire ---\n");
    unsigned long long res = puissance_lineaire(base, exp);
    
    printf("\nResultat : %llu\n", res);
    printf("Nombre d'appels (Complexite O(n)) : %u\n", count);
    
    return 0;
}