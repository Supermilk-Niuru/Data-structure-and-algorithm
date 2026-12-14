#ifndef CROUNDRECT_H
#define CROUNDRECT_H
#include "CRect.h"
#include "CEllipse.h"
#include<iostream>
class CRoundRect : public CRect, public CEllipse{
    private:
        double cornerRadius;
        friend class CPPDoc;
    public:
        CRoundRect();
        CRoundRect(int id, double x, double y, double width, double height, double a, double b, string color, const char* text, double cornerRadius);
        CRoundRect(const CRoundRect& other);
        CRoundRect& operator=(const CRoundRect& other);
        void Show() const override;
        CGraph* Clone() const override;
};
#endif
