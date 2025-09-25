/********************************
 * Автор: Щербакова Кристина    *
 * Вариант: 14                  *
 ********************************/

#include <iostream>
#include <cmath>
#include <iomanip>
#include <vector>

using namespace std;

int main() {
    
  const double A = 1.786;
  const vector<double> V_values = {0.1, 0.2, 0.3, 0.4, 0.5, 1.0, 1.5, 2.0, 2.5, 3.0};  
    
  cout << fixed << setprecision(3);
    
  for (double V : V_values) {
        double P1 = A / V;
    
        double P2 = A / pow(V, 1.2);
        
        cout << setw(8) << V << setw(10) << P1 << setw(10) << P2 << endl;
    }
    
    return 0;
}
