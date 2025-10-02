// McBurka.cpp : Defines the entry point for the application.
//

#include "McBurka.h"

using namespace std;

int main()
{
	double cas;
	const double rychlost = 340.0;

	printf("Zadajte kedy ste poculi hrom:");
	scanf_s("%lf", &cas);

	double vzdialenost;

	vzdialenost = cas * rychlost;

	printf("vzdialenosť je %lf", vzdialenost);

}

