/*
名字空间的使用
*/
#include<iostream>
using std::cout; //后面的cout来自名字空间是std
using std::endl; //后面的endl来自名字空间是std
#include "../Example_4_6/TsingHua.h"
void main_4_7();
int main(){
    main_4_7();
    return 0;
}
void main_4_7(){
    using TsingHua::ShowName;
    ShowName();
}
