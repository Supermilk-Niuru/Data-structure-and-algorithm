/*
逻辑运算符
*/
#include<iostream>
using namespace std;
void main_2_3();
int main(){
    main_2_3();
    return 0;
}
void main_2_3(){
    int x,y,z;
    x = y = z =1;
    --x && ++y && ++z; //--x 已经为0 直接发生短路求值 后面的++y ++z不发生
    cout<<x<<"\t"<<y<<"\t"<<z<<"\t"<<endl;
    
    ++x && ++y && ++z;
    cout<<x<<"\t"<<y<<"\t"<<z<<"\t"<<endl;

    ++x && y-- || ++z; // y--已经在运算前已经为2 发生短路求值 后面 ++z不发生
    cout<<x<<"\t"<<y<<"\t"<<z<<"\t"<<endl;
}