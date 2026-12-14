#include "CGraph.h"
#include<iostream>
CGraph::CGraph(){
    id = 0;
    x = 0;
    y = 0;
    color = "Black";
}
// 参数构造函数
CGraph::CGraph(int id, double x, double y, string color){
    this->id = id;
    this->x = x;
    this->y = y;
    this->color = color;
}
// 虚析构函数
CGraph::~CGraph(){
    // cout << "CGraph 析构函数被调用" << endl;
}
