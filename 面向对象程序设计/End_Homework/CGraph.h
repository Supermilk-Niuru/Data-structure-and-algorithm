#ifndef CGRAPH_H
#define CGRAPH_H
#include <iostream>
#include <string>
using namespace std;
class CGraph{
    protected:
        int id;
        double x, y;
        string color;
         friend class CPPDoc;
    public:
        CGraph();
        CGraph(int id, double x, double y, string color);
        virtual ~CGraph();
        virtual void Show() const = 0;
        virtual CGraph* Clone() const = 0;
};
#endif
