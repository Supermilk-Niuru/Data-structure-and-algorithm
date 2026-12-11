#include<iostream>
using namespace std;
class Complex{
    private:
        double real;    	
        double image;	   
    public:
        Complex(double real=0.0,double image=0.0) {
            this->real=real,this->image=image;
        }
        void display(){
            cout<<"("<<real<<","<<image<<")"<<endl;
        }
        friend Complex operator + (Complex A, Complex B){
        return Complex(A.real+B.real, A.image+B.image);  
        }
        friend Complex operator - (Complex A, Complex B);
        friend Complex operator - (Complex A); 
        friend Complex operator ++ (Complex& A);
        friend Complex operator ++ (Complex& A,int);
};
Complex operator -(Complex A,Complex B){
	return Complex(A.real-B.real, A.image-B.image);
}
Complex operator -(Complex A){
	return Complex(-A.real,-A.image);
}
Complex operator ++(Complex& A){
	return Complex(++A.real,A.image);
}
Complex operator ++(Complex& A,int)	{
	return Complex(A.real++,A.image);
}
void main_7_1()
{
	Complex A(100.0,200.0),B(-10.0,20.0),C;
	cout<<"A=", A.display();
	cout<<"B=", B.display();
	C=A+B;                              
	cout<<"C=A+B=", C.display();
    C=A-B;	                            
	cout<<"C=A-B=", C.display();
    C=-A+B;
    cout<<"C=-A+B=", C.display();
	C=A++;
	cout<<"C=A++, C=", C.display();
    C=++A;
    cout<<"C=++A, C=", C.display();
	C=A+5;
	C.display();
	system("pause");
}
int main(){
    main_7_1();
    return 0;
}
