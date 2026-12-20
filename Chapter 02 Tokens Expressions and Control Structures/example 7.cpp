#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
  cout << fixed << setprecision(3);

  for (int P = 1000; P <= 10000; P += 1000)
  {
    cout << "\nPrincipal P = " << P << "\n";
    cout << setw(6) << "r\\n";
    for (int n = 1; n <= 10; n++)
    {
      cout << setw(10) << n;
    }

    cout << "\n" << string(106, '-') << "\n";

    for (int ri = 10; ri <= 20; ri++)
    {
      double r = ri / 100.0;
      cout << setw(6) << r;

      double v = P;
      for (int n = 1; n <= 10; n++)
      {
        v = v * (1.0 + r);
        cout << setw(10) << v;
      }
      cout << "\n";
    }
  }

  return 0;
}