/********************************
 * Автор: Щербакова Кристина    *
 * Вариант: 14                  *
 ********************************/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
  const double A = 1.786;
  double V;
  double P1, P2;
    
  cout << "V = ";
  cin  >> V;

  cout << fixed << setprecision(3);
  cout << "V\t\tP1\t\tP2\n";

  do {
    P1 = A / V;
    P2 = pow((A / V), 1.2);

    cout << V << "\t" << P1 << "\t" << P2 << "\n";

    V += 0.1;
} while (V <= 3.0);
  return 0;
}
