#include <iostream>
#include <fstream>
#include "graph.h"
#include "rect.h"
#include "circle.h"
#include "circlerect.h"
#include "cpage.h"
#include "cdoc.h";
using namespace std;


int main()
{   
    Point point1(3,4);

    CRect* rect = new CRect(point1,1,3,4,5);
   // rect.ShowMsg();
    CCircle* circle = new CCircle(point1,3,4,5);
   // circle.ShowMsg();
    CCircleRect* circleRect = new CCircleRect(*rect,*circle,2,3);
   // circleRect.ShowMsg();

	CDoc doc;

	CPage* page = new CPage();
        page->AddGraphs(rect);
        page->AddGraphs(circle);
        page->AddGraphs(circleRect);

	cout<<"Page Created:"<<endl;
	page->ShowGraphs();
	doc.AddPage(page);

	CPage* page1 = new CPage();
	page1->AddGraphs(rect);
	page1->AddGraphs(circle);
	page1->AddGraphs(circleRect);

	cout << "Page1 Created:" << endl;
	page1->ShowGraphs();

	doc.AddPage(page1);


	fstream file ;
	file.open("record.dat",ios::in|ios::out|ios::binary|ios::trunc);
	doc.Save(file);
	file.close();

	cout<<"Doc Saved:........"<<endl;
		 
	file.open("record.dat",ios::in|ios::binary);
	doc.Load(file);
	file.close();

	cout<<"Doc, Loaded:........"<<endl;
	doc.ShowPages();


	doc.DeletePage(0);
	doc.ShowPages();

    return 0;
}
