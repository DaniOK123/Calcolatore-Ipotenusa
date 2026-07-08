#include <iostream>
#include <cmath>

int main(){

  double a;
  double b;
  double c;

  std::cout << "Benvenuti al calcolatore di Ipotenusa! \n Inserisci i valori di a e b che desideri" << std::endl;
  std::cin >> a;
  std::cin >> b;

  double aP;
  double bP;

  aP *= a;
  bP *= b;
  std::cout << aP;
/*
  double somma = aP + bP;

  c = sqrt(somma);

  std::cout << "L'ipotenusa è uguale a: " << c; 
*/
  return 0;
}
