#include "CRoundRect.h"
CRoundRect::CRoundRect(): CGraph(), CRect(), CEllipse(), cornerRadius(0){
}
CRoundRect::CRoundRect(int id, double x, double y,double width, double height,double a, double b,string color, const char* text,double cornerRadius): CGraph(id, x, y, color),CRect(id, x, y, width, height, color, text),CEllipse(id, x, y, a, b, color),cornerRadius(cornerRadius){
}
CRoundRect::CRoundRect(const CRoundRect& other): CGraph(other),CRect(other),CEllipse(other),cornerRadius(other.cornerRadius){
}
CRoundRect& CRoundRect::operator=(const CRoundRect& other){
    if (this != &other){
        CRect::operator=(other);
        CEllipse::operator=(other);
        cornerRadius = other.cornerRadius;
    }
    return *this;
}
void CRoundRect::Show() const{
    CRect::Show();
    CEllipse::Show();
    cout << "圆角半径：" << cornerRadius << endl;
}
CGraph* CRoundRect::Clone() const{
    return new CRoundRect(*this);
}
