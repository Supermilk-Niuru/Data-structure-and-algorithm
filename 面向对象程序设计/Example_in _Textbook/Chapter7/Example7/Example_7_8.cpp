#include<iostream>
using namespace std;
class A
{
public:
   virtual ~A(){
        cout<<"A::~A() is called."<<endl;
   }
   A(){
        cout<<"A::A() is called."<<endl;
   }
};
class B: public A {
    private:
        int  *ip;
    public:
        B(int size=0){
            ip=new int[size];
            cout<<"B::B() is called."<<endl;
        }
        ~B(){
            cout<<"B::~B() is called."<<endl;
            delete []  ip;
        }
};
void main_7_8(){
	A *b=new B(10);          
	delete b;
}
int main(){
    main_7_8();
    return 0;
}
