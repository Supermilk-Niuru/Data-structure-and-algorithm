#ifndef CRECT_H
#define CRECT_H
#include "CGraph.h"
#include<iostream>
#include <cstring>
class CPPage;  
class CRect : virtual public CGraph{
    private:
        double width;    // 矩形宽度
        double height;   // 矩形高度
        char* text;      // 矩形内部文本
        // 为文本分配独立内存
        void CopyText(const char* str);
        friend class CPPage;
        friend class CPPDoc;
    public:
        CRect();
        // 参数构造函数
        CRect(int id, double x, double y,double width, double height,string color, const char* text);
        // 拷贝构造函数
        CRect(const CRect& other);
        // 拷贝赋值
        CRect& operator=(const CRect& other);
        ~CRect();
        // 显示矩形信息
        void ShowMsg() const;
        // 重写基类虚函数
        void Show() const override;
        // 多态深拷贝
        CGraph* Clone() const override;
        // 修改文本
        void SetText(const char* str);
        // CPPage友元类
        friend class CPPage;
};
#endif
