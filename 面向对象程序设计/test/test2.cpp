#include<iostream>
using namespace std;
template <class T>
class Num
{
  T x;
public:
  Num() {}
  Num(T x) {this->x = x;}
  Num<T> & operator + (const Num<T> & x2) {
    Num<T> temp;
    temp.x = x + x2.x;
    return temp;
  }
  void disp()
  {
    cout << "x = " << x;
  }
};
int main()
{
  Num<int> A(3.8),B(4.8);
  A = A + B;
  A.disp();
  return 0;
}