#include <stdio.h>

int enterNumber(double *pliczba);
double suma(double x, double y);
double roznica(double x, double y);
double iloczyn(double x, double y);
int iloraz(double x, double y, double *pwynik);

int main() {
    char decyzja;
    double a, b;
    double wynik_dzielenia;

    do {
        
        printf("\n--- KALKULATOR ---\n");
        
        printf("Podaj pierwsza liczbe: ");
        while (enterNumber(&a) == 0) {
            printf("Blad! To nie jest liczba. Sprobuj ponownie: ");
        }

        printf("Podaj druga liczbe: ");
        while (enterNumber(&b) == 0) {
            printf("Blad! To nie jest liczba. Sprobuj ponownie: ");
        }

        printf("\nWyniki:\n");
        printf("Suma: %.2f\n", suma(a, b));
        printf("Roznica: %.2f\n", roznica(a, b));
        printf("Iloczyn: %.2f\n", iloczyn(a, b));

        if (iloraz(a, b, &wynik_dzielenia) == 1) {
            printf("Iloraz: %.2f\n", wynik_dzielenia);
        } else {
            printf("Iloraz: Nie mozna dzielic przez zero!\n");
        }

        printf("\nCzy chcesz powtorzyc? (t/n): ");
        scanf(" %c", &decyzja); 

    } while (decyzja == 't' || decyzja == 'T');

    return 0;
}

//IMPLEMENTACJE FUNKCJI

int enterNumber(double* pliczba) {
    if (scanf("%lf", pliczba) == 1) {
        return 1;
    } else {
        fflush(stdin);
        return 0; 
    }
}

double suma(double x, double y) {
    return x + y;
}

double roznica(double x, double y) {
    return x - y;
}

double iloczyn(double x, double y) {
    return x * y;
}

int iloraz(double x, double y, double* pwynik) {
    if (y == 0.0) {
        return 0;
    } else {
        *pwynik = x / y; 
        return 1; 
    }
}