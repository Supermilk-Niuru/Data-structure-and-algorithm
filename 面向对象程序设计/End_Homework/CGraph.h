#ifndef CGRAPH_H
#define CGRAPH_H
#include <iostream>
#include <string>
using namespace std;
class CGraph{
    protected:
        int id;          // 编号
        double x, y;     // 位置
        string color;    // 颜色
         friend class CPPDoc;
    public:
        CGraph();
        // 参数构造函数
        CGraph(int id, double x, double y, string color);
        // 虚析构函数
        virtual ~CGraph();
        // 显示图形信息
        virtual void Show() const = 0;
        // 复制图形对象
        virtual CGraph* Clone() const = 0;
};
#endif
