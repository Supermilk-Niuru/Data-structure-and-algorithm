#include<iostream>
using namespace std;
class Complex{	                                  
    private:
        double real;    	
        double image;	    
    public:
        Complex(double real=0.0,double image=0.0){
            this->real=real,this->image=image;
        }
        void display(){
            cout<<"("<<real<<","<<image<<")"<<endl;
        }
        Complex operator + (Complex B);		
        Complex operator = (Complex B);		
};
Complex Complex::operator +(Complex B){
	return Complex(real+B.real, image+B.image);
}
Complex Complex::operator =(Complex B){
	real=B.real,image=B.image;
	cout<<"operator = calling..."<<endl;
	return *this;  
}
void main_7_3(){
	Complex A(100.0,200.0),B(-10.0,20.0),C;
	cout<<"A=", A.display();
	cout<<"B=", B.display();
	C=A+B;                          
	cout<<"C=A+B=", C.display();
	C=A;
	cout<<"C=A=", C.display();
}
int main(){
    main_7_3();
    return 0;
}
