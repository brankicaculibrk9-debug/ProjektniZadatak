#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int generisiBroj() {
	return rand() % 100 + 1;
}


int unosKorisnika() {
	int broj;
	printf("Unesite broj (1-100):");
	scanf("%d", &broj);
	return broj;
}


int poredi(int korisnicki, int tajni)
{
	if (korisnicki == tajni) return 0;
	else if (korisnicki < tajni)
		return -1;
	else return 1;
}


void prikaziPoruku(int rezultat) {
	if (rezultat == -1)
		printf("Tajni broj je VECI!\n");
	else if (rezultat == 1)
		printf("Tajni broj je MANJI!\n");
	else
		printf("Pogodili ste broj!\n");
}

int main() {
	srand(time(NULL));
	

	int tajniBroj = generisiBroj();
	printf("Tajni broj je %d", tajniBroj);
	int pokusaji = 0;
	int pogodak = 0;

	printf("=== Igra pogadjanja broja ===\n");
	printf("Pogodite broj izmedju 1 i 100.\n\n");

	while (!pogodak) {
		int korisnicki = unosKorisnika();
		pokusaji++;

		int rezultat = poredi(korisnicki, tajniBroj);
		prikaziPoruku(rezultat);

		if (rezultat == 0) {
			pogodak = 1;
			printf("Broj pokusaja:%d\n", pokusaji);
		}
	}
	return 0;
}
