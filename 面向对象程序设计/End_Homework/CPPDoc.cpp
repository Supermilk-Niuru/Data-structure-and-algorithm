#include "CPPDoc.h"
#include "CRect.h"
#include "CEllipse.h"
#include "CRoundRect.h"
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;
CPPDoc::CPPDoc(string docName): docName(docName), clipboard(nullptr){
}
CPPDoc::CPPDoc(const CPPDoc& other): docName(other.docName),pages(other.pages),clipboard(nullptr){
    if (other.clipboard != nullptr){
        clipboard = new CPPage(*other.clipboard);
    }
}
CPPDoc& CPPDoc::operator=(const CPPDoc& other){
    if (this != &other){
        docName = other.docName;
        pages = other.pages;
        delete clipboard;
        clipboard = nullptr;
        if (other.clipboard != nullptr){
            clipboard = new CPPage(*other.clipboard);
        }
    }
    return *this;
}
CPPDoc::~CPPDoc(){
    delete clipboard;
}
void CPPDoc::AddPage(const CPPage& page){
    pages.push_back(page);
    cout << "页面加" << endl;
}
void CPPDoc::RemovePage(int index){
    if (index < 0 || index >= pages.size()){
        return;
    }
    pages.erase(pages.begin() + index);
    cout << "页面删除" << endl;
}
void CPPDoc::Show() const{
    cout << "文档名称：" << docName << endl;
    cout << "页面总数：" << pages.size() << endl;
    for (int i = 0; i < pages.size(); i++){
        pages[i].Show();
    }
}
int CPPDoc::GetPageCount() const{
    return pages.size();
}
bool CPPDoc::CopyPage(int index){
    if (index < 0 || index >= pages.size()){
        return false;
    }
    delete clipboard;
    clipboard = new CPPage(pages[index]);
    cout << "页面复制" << endl;
    return true;
}
bool CPPDoc::PastePage(){
    if (clipboard == nullptr){
        return false;
    }
    pages.push_back(*clipboard);
    cout << "页面粘贴" << endl;
    return true;
}
bool CPPDoc::CutPage(int index){
    if (index < 0 || index >= pages.size()){
        return false;
    }
    delete clipboard;
    clipboard = new CPPage(pages[index]);
    pages.erase(pages.begin() + index);
    cout << "页面剪切" << endl;
    return true;
}
bool CPPDoc::Save(const string& filename) const{
    ofstream out(filename);
    if (!out.is_open()){
        cout << "错误" << endl;
        return false;
    }
    out << "DOC "<< quoted(docName) << " "<< pages.size() << endl;
    for (int i = 0; i < pages.size(); i++){
        const CPPage& page = pages[i];
        out << "PAGE "<< page.pageID << " "<< quoted(page.pageName) << " "<< page.graphs.size() << endl;
        for (int j = 0; j < page.graphs.size(); j++){
            CGraph* graph = page.graphs[j];
            const CRoundRect* roundRect = dynamic_cast<const CRoundRect*>(graph);
            if (roundRect != nullptr){
                out << "ROUNDRECT "
                    << roundRect->id << " "
                    << roundRect->x << " "
                    << roundRect->y << " "
                    << roundRect->width << " "
                    << roundRect->height << " "
                    << roundRect->a << " "
                    << roundRect->b << " "
                    << quoted(roundRect->color) << " "
                    << quoted(roundRect->text) << " "
                    << roundRect->cornerRadius << endl;
            }else{
                const CRect* rect =dynamic_cast<const CRect*>(graph);
                if (rect != nullptr){
                    out << "RECT "
                        << rect->id << " "
                        << rect->x << " "
                        << rect->y << " "
                        << rect->width << " "
                        << rect->height << " "
                        << quoted(rect->color) << " "
                        << quoted(rect->text) << endl;
                }
                else{
                    const CEllipse* ellipse =dynamic_cast<const CEllipse*>(graph);
                    if (ellipse != nullptr){
                        out << "ELLIPSE "
                            << ellipse->id << " "
                            << ellipse->x << " "
                            << ellipse->y << " "
                            << ellipse->a << " "
                            << ellipse->b << " "
                            << quoted(ellipse->color) << endl;
                    }
                }
            }
        }
    }
    out.close();
    cout << "文档保存" << endl;
    return true;
}
bool CPPDoc::Load(const string& filename){
    ifstream in(filename);
    if (!in.is_open()){
        cout << "错误" << endl;
        return false;
    }
    string tag;
    string newDocName;
    int pageCount;
    if (!(in >> tag >> quoted(newDocName) >> pageCount)|| tag != "DOC" || pageCount < 0){
        cout << "错误" << endl;
        return false;
    }
    vector<CPPage> loadedPages;
    for (int i = 0; i < pageCount; i++){
        int pageID;
        int graphCount;
        string pageName;
        if (!(in >> tag >> pageID>> quoted(pageName) >> graphCount)|| tag != "PAGE" || graphCount < 0){
            cout << "失败" << endl;
            return false;
        }
        CPPage page(pageID, pageName);
        for (int j = 0; j < graphCount; j++){
            if (!(in >> tag)){
                cout << "失败" << endl;
                return false;
            }
            int id;
            double x, y;
            string color;
            if (tag == "RECT"){
                double width, height;
                string text;
                if (!(in >> id >> x >> y>> width >> height>> quoted(color) >> quoted(text))){
                    cout << "失败" << endl;
                    return false;
                }
                CRect rect(id, x, y, width, height,
                           color, text.c_str());
                page.AddGraph(rect);
            }
            else if (tag == "ELLIPSE"){
                double a, b;
                if (!(in >> id >> x >> y>> a >> b >> quoted(color))){
                    cout << "失败" << endl;
                    return false;
                }
                CEllipse ellipse(id, x, y, a, b, color);
                page.AddGraph(ellipse);
            }
            else if (tag == "ROUNDRECT"){
                double width, height;
                double a, b;
                double cornerRadius;
                string text;
                if (!(in >> id >> x >> y
                      >> width >> height
                      >> a >> b
                      >> quoted(color) >> quoted(text)
                      >> cornerRadius)){
                    cout << "失败" << endl;
                    return false;
                }
                CRoundRect roundRect(
                    id, x, y,
                    width, height,
                    a, b,
                    color, text.c_str(),
                    cornerRadius
                );
                page.AddGraph(roundRect);
            }
            else{
                return false;
            }
        }
        loadedPages.push_back(page);
    }
    pages.swap(loadedPages);
    docName = newDocName;
    delete clipboard;
    clipboard = nullptr;
    cout << "成功" << endl;
    return true;
}
