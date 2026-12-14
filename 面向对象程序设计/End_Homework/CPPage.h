#ifndef CPPAGE_H
#define CPPAGE_H
#include "CGraph.h"
#include "CRect.h"
#include <vector>
#include <string>
#include<iostream>
class CPPage{
    private:
        int pageID;
        string pageName;
        vector<CGraph*> graphs;
        static int pageCount;
        void CopyGraphs(const CPPage& other);
        void ClearGraphs();
        friend class CPPDoc;
    public:
        CPPage();
        CPPage(int pageID, string pageName);
        CPPage(const CPPage& other);
        CPPage& operator=(const CPPage& other);
        ~CPPage();
        void AddGraph(const CGraph& graph);
        void RemoveGraph(int index);
        void Show() const;
        int GetGraphCount() const;
        static int GetPageCount();
};
#endif
