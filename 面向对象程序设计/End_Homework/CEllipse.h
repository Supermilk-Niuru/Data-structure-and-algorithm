#ifndef CELLIPSE_H
#define CELLIPSE_H
#include "CGraph.h"
#include<iostream>
class CEllipse : virtual public CGraph{
    private:
        double a;
        double b;
        friend class CPPDoc;
    public:
        CEllipse();
        CEllipse(int id, double x, double y,double a, double b, string color);
        CEllipse(const CEllipse& other);
        CEllipse& operator=(const CEllipse& other);
        ~CEllipse();
        void Show() const override;
        CGraph* Clone() const override;
};
#endif
