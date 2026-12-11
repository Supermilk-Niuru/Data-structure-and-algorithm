#include <iostream>
#include "graph.h"
#include "circle.h"
#include "rect.h"
#include "Circlerect.h"
#include "Cpage.h"
#include "CDoc.h"

using namespace std;

CDoc::CDoc(){
	 

}

CDoc::~CDoc(){

    for(int i=0;i<vPages.size();i++)
        delete vPages[i];
   
}

void CDoc::AddPage(CPage* page){     
	vPages.push_back(page); 
}

void CDoc::ShowPages(){
	 
	cout << endl << " Show Doc:  PageNum is   " << vPages.size();
		for (int i = 0; i < vPages.size(); i++) {
			cout << endl << "\t  Show Page:  " << i;
			vPages[i]->ShowGraphs();
		}

}

void CDoc::DeletePage(int i=0) {
	if (i >= vPages.size()) return;

	CPage* page = vPages[i];

	vector<CPage*>::iterator p = vPages.begin() + i;
	vPages.erase( p);

	delete page;
	
}

void CDoc::Save(fstream & file){
		  
	int num = vPages.size();
	file.write((char*)&num,sizeof(num));
    for(int i=0;i<vPages.size();i++)
        vPages[i]->Save(file);
}

void CDoc::Load(fstream & file){

	int nump = 0;
	vPages.clear();

	file.read((char*)&nump,sizeof(nump));
	  
	for (int i = 0; i < nump; i++) {
		CPage* p = new CPage();
		p->Load(file);
		
		AddPage(p);
	}		
}