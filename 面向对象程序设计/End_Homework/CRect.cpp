#include "CRect.h"
#include<iostream>
// 复制
void CRect::CopyText(const char* str){
    if (str == nullptr){
        str = "";
    }
    text = new char[strlen(str) + 1];
    strcpy(text, str);
}
CRect::CRect() : CGraph(), width(0), height(0), text(nullptr){
    CopyText("");
}
// 参数构造函数
CRect::CRect(int id, double x, double y,double width, double height, string color, const char* text): CGraph(id, x, y, color),width(width), height(height), text(nullptr){
    CopyText(text);
}

// 深拷贝
CRect::CRect(const CRect& other): CGraph(other), width(other.width), height(other.height), text(nullptr){
    CopyText(other.text);
}

// 深拷贝
CRect& CRect::operator=(const CRect& other){
    if (this != &other){
        id = other.id;
        x = other.x;
        y = other.y;
        color = other.color;
        width = other.width;
        height = other.height;
        delete[] text;
        text = nullptr;
        CopyText(other.text);
    }
    return *this;
}
// 析构函数
CRect::~CRect(){
    delete[] text;
    // cout << "CRect 析构函数被调用" << endl;
}
// 显示矩形信息
void CRect::ShowMsg() const{
    cout << "矩形编号：" << id << endl;
    cout << "位置：(" << x << ", " << y << ")" << endl;
    cout << "宽度：" << width << endl;
    cout << "高度：" << height << endl;
    cout << "颜色：" << color << endl;
    cout << "文本：" << text << endl;
}
// 重写基类虚函数
void CRect::Show() const{
    ShowMsg();
}

// 创建新矩形对象
CGraph* CRect::Clone() const{
    return new CRect(*this);
}
// 修改文本
void CRect::SetText(const char* str){
    delete[] text;
    text = nullptr;
    CopyText(str);
}
