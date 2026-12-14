#include "CEllipse.h"
#include<iostream>
CEllipse::CEllipse() : CGraph(), a(0), b(0){
}
CEllipse::CEllipse(int id, double x, double y,double a, double b, string color): CGraph(id, x, y, color), a(a), b(b){
}
CEllipse::CEllipse(const CEllipse& other): CGraph(other), a(other.a), b(other.b){
}
CEllipse& CEllipse::operator=(const CEllipse& other){
    if (this != &other){
        id = other.id;
        x = other.x;
        y = other.y;
        color = other.color;
        a = other.a;
        b = other.b;
    }
    return *this;
}
CEllipse::~CEllipse(){
}
void CEllipse::Show() const{
    cout << "椭圆编号：" << id << endl;
    cout << "位置：(" << x << ", " << y << ")" << endl;
    cout << "长半轴：" << a << endl;
    cout << "短半轴：" << b << endl;
    cout << "颜色：" << color << endl;
}
CGraph* CEllipse::Clone() const{
    return new CEllipse(*this);
}
