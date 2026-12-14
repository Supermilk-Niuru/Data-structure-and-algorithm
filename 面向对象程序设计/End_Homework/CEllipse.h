#ifndef CELLIPSE_H
#define CELLIPSE_H
#include "CGraph.h"
#include<iostream>
class CEllipse : virtual public CGraph{
    private:
        double a;    // 椭圆长半轴
        double b;    // 椭圆短半轴
        friend class CPPDoc;
    public:
        CEllipse();
        // 参数构造函数
        CEllipse(int id, double x, double y,double a, double b, string color);
        // 拷贝构造函数
        CEllipse(const CEllipse& other);
        // 拷贝赋值运算符
        CEllipse& operator=(const CEllipse& other);
        ~CEllipse();
        // 重写基类虚函数
        void Show() const override;
        // 多态深拷贝
        CGraph* Clone() const override;
};
#endif
