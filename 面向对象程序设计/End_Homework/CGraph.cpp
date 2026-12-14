#include "CGraph.h"
#include<iostream>
CGraph::CGraph(){
    id = 0;
    x = 0;
    y = 0;
    color = "Black";
}
CGraph::CGraph(int id, double x, double y, string color){
    this->id = id;
    this->x = x;
    this->y = y;
    this->color = color;
}
CGraph::~CGraph(){
}
