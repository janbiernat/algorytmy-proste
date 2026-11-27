#include <iostream>
#include <fstream>
/*--== Ciekawe napisy (napis rosn¹cy) 4, Funkcja i Zapis ==--
                                Konsola
  Copyright (c)by Jan T. Biernat
  =
  Napis rosn¹cy to taki napis, w którym
  kod ASCII ka¿dej kolejnej litery jest wiêkszy
  od kodu poprzedniej.
  Np.: GIMP, most, gry, mors.
  =
  Napisz program, który wykryje czy podany
  wyraz jest rosn¹cy. Wyrazy maj¹ byæ pobierane
  z pliku tekstowego.
*/
using namespace std;
int CzyNapisRosnacy(string Str) {
  int KodZnaku = 0;
  for(int I = 0; I < Str.length(); I++) {
    if((int)Str[I] > KodZnaku) { KodZnaku = (int)Str[I]; }
    else { KodZnaku = 0; break; }
  }
  return KodZnaku;
}
//
//Blok g³ówny.
int main() {
  cout << "--== Ciekawe napisy (napis rosnacy) 4, Funkcja i Zapis ==-- \n";
  cout << "                              Konsola \n";
  cout << "Copyright (c)by Jan T. Biernat \n \n \n";
  //
  //Deklaracja zmiennych.
    string Linia = "", ZZapisz = "";
    long int Licznik = 0, KodZnaku = 0;
  //
  //Pobranie danych z pliku.
    fstream PlikOdczyt("wyrazy.txt", ios::in);
    fstream PlikZapisz("wyrazy_rosnace.txt", ios::out | ios::trunc);
    if(PlikOdczyt != NULL) {
      Linia = "";
      while(getline(PlikOdczyt, Linia)) {
        ZZapisz = "";
        KodZnaku = 0; KodZnaku = CzyNapisRosnacy(Linia);
          if(KodZnaku > 0) {
            Licznik++;
            if(Licznik > 1) { cout << ", \n"; ZZapisz += ", \n"; }
            cout.width(2); cout.fill(' ');
            cout << Licznik << ". " << Linia;
            ZZapisz += Linia; 
            PlikZapisz << ZZapisz;
          }
      }
      if(Licznik > 0) { cout << "."; PlikZapisz << "."; }
    } else { cout << "BLAD -?Brak pliku o podanej nazwie na dysku!\n"; }
    PlikZapisz.close();
    PlikOdczyt.close();
cout << "\n \n";
}
/*
Legenda:
Wiersz 37: fstream PlikOdczyt("wyrazy.txt", ios::in);
           Utworzenie obiektu o nazwie "PlikOdczyt" na podstawie
           klasy "fstream". Od tego momentu mo¿na u¿ywaæ
           instrukcji, które nale¿¹ do klasy "fstream".
           ios::in - prze³¹cznik ten otwiera plik do odczytu
                     zawartych w nim danych.

Wiersz 38: fstream PlikZapisz("wyrazy_rosnace.txt", ios::out | ios::trunc);
           Utworzenie obiektu o nazwie "PlikZapisz" na podstawie klasy "fstream".
          Od tego momentu mo¿na u¿ywaæ instrukcji, które nale¿¹ do klasy "fstream".
          ios::out - Otwarcie pliku do zapisu.
          ios::trunc - zredukowanie rozmiaru pliku do zera (czyli usuniêcie jego zawartoœci),
                       je¿eli plik wczeœniej istnia³.
                       Skrót: trunc pochodzi do s³owa ang. truncate - skracaæ, skróciæ
                              (dotyczy czasu).
*/