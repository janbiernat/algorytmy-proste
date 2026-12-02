#include <iostream>
#include <fstream> //Posiada funkcje zwi¹zane z obs³ug¹ plików.
using namespace std;
/*Wstaw twarde spacje (tj. &nbsp;)
  pomiêdzy pojedynczymi znakami a wyrazami.
  Na przyk³ad: Idê z kina. = Idê z&nbsp;kina.
  Pliki tekstowe - Odczyt.
                                    Wersja 2
  Copyright (c)by Jan T. Biernat
 */
string wstawTwardeSpacje(string T) {
//[wTS] wstawTwardeSpacje.
  string _T = "";
  T = " "+T;
  for(int I = 1; I < T.length(); I++) {
    if((T[I-2] == ' ') && (T[I-1] != ' ')
    && (T[I] == ' ')) {
      _T = _T + "&nbsp;";
    } else { _T = _T + T[I]; }
  }
  return _T;
}
//
//Blok g³ówny.
int main() {
  cout << ";Wstaw twarde spacje (tj. &nbsp;) \n";
  cout << ";pomiedzy pojedynczymi znakami a wyrazami \n";
  cout << ";Na przyklad: Ide z kina. = Ide z&nbsp;kina. \n";
  cout << ";Pliki tekstowe - Odczyt. \n";
  cout << ";                                Wersja 2 \n";
  cout << ";Copyright (c)by Jan T. Biernat \n \n \n";
  //
  string Linia = "";
  //
  fstream PlikTOdczyt("wstaw_twarde_spacje.txt", ios::in);              //1.
  if(PlikTOdczyt != NULL) {                                             //2.
    while(getline(PlikTOdczyt, Linia)) {                                //3.
        cout << "Przed: \"" << Linia << "\".\n";
        cout << "Po   : \"" << wstawTwardeSpacje(Linia) << "\".\n \n";
    }
  } else { cout << "BLAD -?Brak pliku o podanej nazwie na dysku!\n"; }
  PlikTOdczyt.close();                                                  //4.
cout << "\n \n";
}
/*
Legenda:
1. fstream PlikTOdczyt("wstaw_twarde_spacje.txt", ios::in);
   Utworzenie obiektu o nazwie "PlikTOdczyt" na podstawie klasy "fstream".
   Od tego momentu mo¿na u¿ywaæ instrukcji, które nale¿¹ do klasy "fstream".
   Prze³¹czniki:
        ios::in - Otwarcie pliku do odczytu.
-
2) if(PlikTOdczyt != NULL) { ...
   Je¿eli warunek jest spe³niony (czyli ró¿ny od NULL), to znaczy
    ¿e plik fizycznie jest na dysku i mo¿na wykonaæ instrukcje
    umieszczone pomiêdzy klamrami zaraz za warunkiem.
-
3) while(getline(PlikTOdczyt, Linia)) { ...
   Odczytanie pliku tekstowego linia po linii, a¿ do osi¹gniêcia
   koñca pliku. Po osi¹gniêciu koñca pliku nast¹pi przerwanie
   dzia³ania pêtli WHILE.
   Pêtla WHILE dzia³a tak d³ugo, dopóki spe³niony jest warunek.
   Warunek ten jest umieszczony na pocz¹tku pêtli WHILE.
-
4) PlikTOdczyt.close();
   Zamkniêcie po³¹czenia z plikiem tekstowym.
*/