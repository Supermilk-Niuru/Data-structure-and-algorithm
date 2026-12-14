#ifndef CPPDOC_H
#define CPPDOC_H
#include "CPPage.h"
#include <vector>
#include <string>
#include<iostream>
using namespace std;
class CPPDoc{
    private:
        string docName;
        vector<CPPage> pages;
        CPPage* clipboard;
    public:
        CPPDoc(string docName = "未命名文档");
        CPPDoc(const CPPDoc& other);
        CPPDoc& operator=(const CPPDoc& other);
        ~CPPDoc();
        void AddPage(const CPPage& page);
        void RemovePage(int index);
        void Show() const;
        bool CopyPage(int index);
        bool PastePage();
        bool CutPage(int index);
        bool Save(const string& filename) const;
        bool Load(const string& filename);
        int GetPageCount() const;
};
#endif
