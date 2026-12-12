#ifndef CGRAPH_H
#define CGRAPH_H
#include <iostream>
#include <string>
using namespace std;
class CGraph{
    protected:
        int id;          // 图形编号
        double x, y;     // 图形位置
        string color;    // 图形颜色
    public:
        // 默认构造函数
        CGraph();
        // 参数构造函数
        CGraph(int id, double x, double y, string color);
        // 虚析构函数
        virtual ~CGraph();
        // 纯虚函数：显示图形信息
        virtual void Show() const = 0;
        // 纯虚函数：复制图形对象
        virtual CGraph* Clone() const = 0;
};
#endif
