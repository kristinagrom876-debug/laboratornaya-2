/********************************
 * Автор: Щербакова Кристина    *
 * Вариант: 14                  *
 ********************************/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
  double A, V;
  double P1, P2;
  double step = 0.1;
  double averageValue = 1.0;
  int howManyDigitsAfterTheDecimalPoint  = 3;
  
  cout << "A = ";
  cin  >> A;
  
  cout << "V = ";
  cin  >> V;
  
  while (V < averageValue) {
    P1 = A / V;
    P2 = pow((A / V), 1.2);
    V  = V + step;
      
    cout << fixed << setprecision(howManyDigitsAfterTheDecimalPoint);
    cout << V << "\t" << P1 << "\t" << P2 << endl;
  }
  
  do {
    V += averageValue;
    P1 = A / V;
    P2 = pow((A / V), 1.2);

    cout << V << "\t" << P1 << "\t" << P2 << endl;
  } while (V < howManyDigitsAfterTheDecimalPoint );
  
  return 0;
}
