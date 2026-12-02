#include <iostream>
using namespace std;
/*Wstaw twarde spacje (tj. &nbsp;)
  pomiêdzy pojedynczymi znakami a wyrazami.
  Na przyk³ad: Idê z kina. = Idê z&nbsp;kina.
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
  cout << ";Copyright (c)by Jan T. Biernat \n \n \n";
  //
  const short Ile = 19;
  const string Tekst[Ile] = { "Ciekawy jestem, czy ten program dziala?",
                              "I tak to ma dzialac, i juz, a i to",
                              "jasne jest, ze dziala a i z",
                              "czym do ludzi? Ide z kina do domu.",
                              "My i oni jestesmy razem.",
                              "Mysle ze fajne jest programowanie,",
                              "chociaz czasami juz wymiekam!",
                              "A i trzeba to zrobic i",
                              "juz.",
                              "test",
                              "test a",
                              "test a b",
                              "1 test",
                              "j",
                              " ",
                              "",
                              "j g",
                              "1 D f <- To jest test",
                              "6 grudnia 2026 roku" };
  //
  for(int I = 0; I < Ile; I++) {
    cout << "Przed: \"" << Tekst[I] << "\".\n";
    cout << "Po   : \"" << wstawTwardeSpacje(Tekst[I]) << "\".\n \n";
  }
cout << "\n \n";
}