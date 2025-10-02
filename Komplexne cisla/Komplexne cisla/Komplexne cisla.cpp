// Komplexne cisla.cpp : Defines the entry point for the application.
//

#include "Komplexne cisla.h"

using namespace std;
typedef struct {
	float real;
	float imag;
} KomplexneCislo;



int main() {
	KomplexneCislo cislo1, cislo2, vysledok;

	printf("Zadajte realnu cast komplexneho Cisla 1: ");
	scanf("%f", &cislo1.real);

	printf("Zadajte imaginarnu cast komplexneho Cislo 1: ");
	scanf("%f", &cislo1.imag);

	printf("Zadajte realnu cast komplexneho Cisla 2: ");
	scanf("%f", &cislo2.real);

	printf("Zadajte imaginarnu cast komplexneho Cislo 2: ");
	scanf("%f", &cislo2.imag);

	vysledok.real = cislo1.real + cislo2.real;
	vysledok.imag = cislo1.imag + cislo2.imag;

	printf("Vysledok scitania: %.2f + %.2fi\n", 
		vysledok.real, vysledok.imag);

	return 0;
}
