#include <iostream>

using namespace std;

class temp
{
  float f, C;

  public:
      void getdata(void);
      void display(void);
};

void temp :: getdata(void)

{
  cout << "Enter Temperature in Fahrenheit:";
  cin >> f;

  C = (f-32) * 5/9;

}

void temp :: display(void)
{
  cout << "\nTemp(C:)" << C;
}

int main()
{
  temp t;
  t.getdata();
  t.display();

  return 0;
}