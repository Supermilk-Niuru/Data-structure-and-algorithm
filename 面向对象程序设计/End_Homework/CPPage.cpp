#include "CPPage.h"
#include<iostream>
int CPPage::pageCount = 0;
CPPage::CPPage() : pageID(0), pageName("未命名"){
    pageCount++;
}
CPPage::CPPage(int pageID, string pageName): pageID(pageID), pageName(pageName){
    pageCount++;
}
void CPPage::CopyGraphs(const CPPage& other){
    for (int i = 0; i < other.graphs.size(); i++){
        graphs.push_back(other.graphs[i]->Clone());
    }
}
void CPPage::ClearGraphs(){
    for (int i = 0; i < graphs.size(); i++){
        delete graphs[i];
    }
    graphs.clear();
}
CPPage::CPPage(const CPPage& other): pageID(other.pageID), pageName(other.pageName){
    CopyGraphs(other);
    pageCount++;
}
CPPage& CPPage::operator=(const CPPage& other){
    if (this != &other){
        ClearGraphs();
        pageID = other.pageID;
        pageName = other.pageName;
        CopyGraphs(other);
    }
    return *this;
}
CPPage::~CPPage(){
    ClearGraphs();
    pageCount--;
}
void CPPage::AddGraph(const CGraph& graph){
    graphs.push_back(graph.Clone());
}
void CPPage::RemoveGraph(int index){
    delete graphs[index];
    graphs.erase(graphs.begin() + index);
}
void CPPage::Show() const{
    cout << "PPT 信息" << endl;
    cout << "页面编号：" << pageID << endl;
    cout << "页面名称：" << pageName << endl;
    cout << "图形总数：" << graphs.size() << endl;
    for (int i = 0; i < graphs.size(); i++){
        cout << "\n第 " << i + 1 << " 个图形" << endl;
        graphs[i]->Show();
        CRect* rect = dynamic_cast<CRect*>(graphs[i]);
        if (rect != nullptr){
            cout << "CPPage直接访问矩形文本:" << rect->text << endl;
        }
    }
    cout << endl;
}
int CPPage::GetGraphCount() const{
    return graphs.size();
}
int CPPage::GetPageCount(){
    return pageCount;
}
