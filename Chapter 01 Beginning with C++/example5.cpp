#include <iostream>
using namespace std ;

int main()
{
  float f, C;
  cout << "Enter Temperature in Fahrenheit:";
  cin >> f;

  C = (f-32) * 5/9;

  cout << "Temperature in Celsius is:" << C << "\n";

  return 0;  
}