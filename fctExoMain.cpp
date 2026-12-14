#define _CRT_SECURE_NO_WARNINGS
#include <cstdio>
#include <cstdlib>
#include <iostream>
#include <iomanip>
#include <math.h>



void AfficherMessageAcceuil(void);
double Diviser(double dividende, double diviseur);
int CalculerNbCoupsDichoto(int maxNombre);

int main(void) {
    double num, den, resultat;
    int maxJeu, nbCoupsMax;

    // 1. Accueil
    AfficherMessageAcceuil();

    // 2. Division (Utiliser %lf pour le type double)
    printf("Test de la division\n");
    printf("Saisissez le dividende : ");
    scanf_s("%lf", &num); // %lf pour double (ou scanf_s("%lf", &num))

    printf("Saisissez le diviseur : ");
    scanf_s("%lf", &den); // %lf pour double (ou scanf_s("%lf", &den))

    resultat = Diviser(num, den);

    if (den != 0.0) {
        printf("Resultat : %.2lf / %.2lf = %.2lf\n\n", num, den, resultat);
    }

    // 3. Test du calcul dichotomique
    printf("Test du calcul dichotomique\n");
    printf("Entrez la valeur maximale du jeu de devinette (ex: 100) : ");
    scanf_s("%d", &maxJeu); // %d pour int (ou scanf_s("%d", &maxJeu))

    nbCoupsMax = CalculerNbCoupsDichoto(maxJeu);
    printf("Pour un jeu entre 1 et %d, il faut au maximum %d coups.\n", maxJeu, nbCoupsMax);

    return 0;
}



void AfficherMessageAcceuil(void) {

    printf("   Bienvenue dans le programme ! \n");

}

double Diviser(double dividende, double diviseur) {
    if (diviseur == 0.0) {
        printf("Erreur : Division par zero impossible !\n");
        return 0.0;
    }
    return dividende / diviseur;
}

int CalculerNbCoupsDichoto(int maxNombre) {
    if (maxNombre <= 0) {
        return 0;
    }

    int coups = 0;
    while (maxNombre > 0) {
        maxNombre /= 2; // On divise par 2 à chaque étape
        coups++;
    }

    return coups;
}














