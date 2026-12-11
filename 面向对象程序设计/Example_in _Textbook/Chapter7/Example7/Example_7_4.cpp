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
};
class PComplex{
    private:
        Complex * PC;
    public:
        PComplex(Complex * PC=NULL){
        this->PC=PC;
        }
    Complex * operator->(){
        static Complex NullComplex(0,0); 
            if(PC==NULL){
            return &NullComplex;
            }
        return PC;
    }
};
void main_7_4(){
	PComplex P1;			
	P1->display();		
	Complex C1(100,200);
	P1=&C1;				
	P1->display();
}
int main(){
    main_7_4();
    return 0;
}
