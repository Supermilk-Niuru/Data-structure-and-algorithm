#ifndef __PAGE__
#define __PAGE__

#include <fstream>
#include <vector>
#include <list>
#include "graph.h"
#include "rect.h"
#include "circle.h"
#include "circlerect.h"


class CPage{

private :
    CGraph* pGraphs[100];
    int NumGraphs;
    vector<CGraph*> vGraphs;
    list<CGraph*> lGraphs;

public:
    CPage();
    CPage(const CPage& page) { };

    ~CPage();
    void AddGraphs(CGraph* graph);
    void ShowGraphs();
	

     void Save(fstream& file);

     void Load(fstream& file);

};

#endif
