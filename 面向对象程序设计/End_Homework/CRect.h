#ifndef CRECT_H
#define CRECT_H
#include "CGraph.h"
#include<iostream>
#include <cstring>
class CPPage;
class CRect : virtual public CGraph{
    private:
        double width;
        double height;
        char* text;
        void CopyText(const char* str);
        friend class CPPage;
        friend class CPPDoc;
    public:
        CRect();
        CRect(int id, double x, double y,double width, double height,string color, const char* text);
        CRect(const CRect& other);
        CRect& operator=(const CRect& other);
        ~CRect();
        void ShowMsg() const;
        void Show() const override;
        CGraph* Clone() const override;
        void SetText(const char* str);
        friend class CPPage;
};
#endif
