/*
公有继承
*/
#include"Circle.h"
#include<iostream>
using namespace std;
void main_6_1();
int main(){
    main_6_1();
    return 0;
}
void main_6_1(){
    Circle Cir1(10,100,200);
    Cir1.ShowCircle();
    cout<<"area is:"<<Cir1.area()<<endl;
    Cir1.move(10,20);
    Cir1.ShowXY();
}