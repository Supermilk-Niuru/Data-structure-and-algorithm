/*
extern 0型变量的调用
*/
#include<iostream>
using namespace std;
extern void p1dispG();
extern void p2dispG();
extern void p2dispg();
int G = 0,g = 0;
void main_4_1();
int main(){
    main_4_1();
    return 0;
}
void main_4_1(){
    p1dispG();
    p2dispG();
    p2dispg();
    cout<<"in p G = "<<G<<endl;
    cout<<"in p g = "<<g<<endl;
}
