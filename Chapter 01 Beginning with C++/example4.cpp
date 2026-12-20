#include <iostream>
using namespace std ;

int main()
{
  float a, b, c, x;
  cout << "Enter numbers a b and c:";
  cin >> a;
  cin >> b;
  cin >> c;

  x = (a/b) - c;

  cout << "x=" << x << "\n";

  return 0;
}
