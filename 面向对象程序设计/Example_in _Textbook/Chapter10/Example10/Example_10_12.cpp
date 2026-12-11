// 从文本文件中读取信息，并且将他们显示出来
#include <fstream>
#include <iostream>
using namespace std;

int main() {
	char name[8],score[6];
	ifstream txtfile;    
	txtfile.open("Example_10_10_record.txt");
    if(!txtfile) {
		cerr<<" record.txt open error!"<<endl;
		exit(1);
	}
	while(!txtfile.eof()) {
        txtfile>>name>>score;
		cout<<name<<'\t'<<score<<endl;
	}
	txtfile.close();
    return 0;
}

