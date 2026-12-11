#ifndef __DOC__
#define __DOC__

#include <fstream>
#include <vector>
#include <list>
#include "graph.h"
#include "rect.h"
#include "circle.h"
#include "circlerect.h"


class CDoc{

private :    
    vector<CPage*> vPages;
    list<CGraph*> lGraphs;

public:
    CDoc();
    ~CDoc();
    void AddPage(CPage* page);
    void ShowPages();
    void DeletePage(int i );

     void Save(fstream& file);

     void Load(fstream& file);

};

#endif
