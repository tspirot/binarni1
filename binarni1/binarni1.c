// binarni1.cpp : This file contains the 'main' function. Program execution begins and ends there.
// BINARNI FAJLOVI 
// https://meet.google.com/jdi-vyfz-ebj
#include <stdio.h>
typedef struct {
	char naziv[20];
	int kolicina;
	float cena;
} tipArtikal;
int main()
{
	FILE* pf;
	fopen_s(&pf, "artikli.bin", "wb");
	tipArtikal artikli[3] =
	{
		{"Plazma", 10, 100.50},
		{"Bananica", 20, 50.25},
		{"Keks", 15, 75.00} 
	};
	fwrite(artikli, sizeof(tipArtikal), 3, pf);
	fclose(pf);
	fopen_s(&pf, "artikli.bin", "rb");
	tipArtikal novi[10];
	int n = 3;
	fread(novi, sizeof(tipArtikal), 3, pf);
	fclose(pf);
}
