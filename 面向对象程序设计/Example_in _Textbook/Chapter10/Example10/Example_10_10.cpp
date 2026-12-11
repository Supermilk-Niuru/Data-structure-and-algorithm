// 由键盘输入学生的姓名和成绩，将他们保存到文本文件中
#include<iostream>
#include<fstream>
using namespace std;
void main_10_10();
int main(){
    main_10_10();
    return 0;
}
void main_10_10(){
    char line[180];
    fstream myfile;
    myfile.open("Example_10_10_record.txt",ios::out|ios::trunc);
    if(!myfile){
        cerr<<"File open or create error!"<<endl;
        exit(1);
    }
    while(cin>>line){
        myfile<<line;
    }
    myfile.close();
}
