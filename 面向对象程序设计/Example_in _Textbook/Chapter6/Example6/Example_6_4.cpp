#include"../Example6/Example_6_1/Circle.h"
using namespace std;
class Cylinder: public Circle{
    private:
        double height;
    public:
        Cylinder(int X,int Y,double R, double H):Circle(X,Y,R){
            height = H;
        }
        void ShowClinder(){
            ShowCircle();
            cout<<"height of cylinder:"<<height<<endl;
        }
};
void main_6_4(){
    Point P(1,1);               
    Circle Cir(15,20,20);             
    Cylinder CY(15,300,300, 50);    
    Point *Pp;                         
    Pp=&P;                             
    Pp->ShowXY();
    Pp=&Cir;                          
    Pp->ShowXY();
    Pp=&CY;                           
    Pp->ShowXY();
    Circle & RC=CY;                  
    RC.ShowXY();
    P=Cir;                           
    P.ShowXY();
}
int main(){
    main_6_4();
    return 0;
}