#include <iostream>

using namespace std;

int main()
{
  int *arr;  //pointer uses * 
  int size;

  cout << "Enter Size of new Integer Array: ";
  cin >> size;

  cout << "Create an array of size " <<size<< "..";
  arr = new int[size];

  cout << "\nDynamic allocation of memory for array is successful.";

  delete arr;
return 0;
}