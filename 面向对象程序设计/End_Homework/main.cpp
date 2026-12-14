#include <iostream>
#include "CRect.h"
#include "CEllipse.h"
#include "CRoundRect.h"
#include "CPPage.h"
#include "CPPDoc.h"
using namespace std;
int main()
{
    CRect rect(1, 10, 20, 100, 50, "红色", "矩形");
    CEllipse ellipse(2, 30, 40, 25, 15, "蓝色");
    CRoundRect roundRect(3, 50, 60,120, 80,60, 40,"绿色", "圆角矩形",10);
    CPPage page1(1, "page one");
    page1.AddGraph(rect);
    page1.AddGraph(ellipse);
    page1.AddGraph(roundRect);
    page1.Show();
    CPPage page2(2, "page two");
    page2.AddGraph(rect);
    page2.AddGraph(ellipse);
    page2.AddGraph(roundRect);
    page2.Show();
    CPPDoc doc("PPT");
    doc.AddPage(page1);
    doc.AddPage(page2);
    doc.Show();
    doc.CopyPage(0);
    doc.PastePage();
    doc.Show();
    doc.CutPage(1);
    doc.Show();
    doc.Save("record.dat");
    CPPDoc loadedDoc("读取后文档");
    loadedDoc.Load("record.dat");
    loadedDoc.Show();
    loadedDoc.RemovePage(0);
    loadedDoc.Show();
    return 0;
}
