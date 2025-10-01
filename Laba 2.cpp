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
  double shag = 0.1;
  double sred_znachenie = 1.0;
  double max_znachenie = 3.0;
  
  cout << "A = ";
  cin  >> A;
  
  cout << "V = ";
  cin  >> V;
  while (V < sred_znachenie) {
    P1 = A / V;
    P2 = pow((A / V), 1.2);
    V = V + shag;
      
  cout << fixed << setprecision(3);
  cout << V << "\t" << P1 << "\t" << P2 << endl;
  }
  do {
    V += sred_znachenie ;
    P1 = A / V;
    P2 = pow((A / V), 1.2);

    cout << V << "\t" << P1 << "\t" << P2 << endl;

  }
  while (V < max_znachenie);
  
  return 0;
}
