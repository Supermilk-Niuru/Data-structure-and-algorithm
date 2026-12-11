/*
求一个班学生某门功课的总评成绩
*/
#include<iostream>
using namespace std;
const int MaxN = 100;
const double Rate = 0.6;
class Score{
    private:
        long No;
        char * Name;
        int Usual; //平时成绩
        int Final;
        int Total;
    public:
        Score(long = 0,char* = NULL,int = 0,int = 0,int = 0); //构造函数，变量初始化
        void Count();
        void ShowScore();
};
Score::Score(long no,char * name,int usual,int final,int total){
    No = no;
    Name = name;
    Usual = usual;
    Final = final;
    Total = total;
}
void Score::Count(){
    Total = Usual * Rate + Final*(1-Rate) + 0.5;
}
void Score::ShowScore(){
    cout<<No<<"\t"<<Name<<"\t"<<Usual<<"\t"<<Final<<"\t"<<Total<<endl;
}
void main_5_7(){
    //Score ClassScore1[3];
    Score ClassScore2[3] = {Score(202509001,"Ye",88,89),Score(202509002,"Luo",90,85),Score(202509003,"Wu",70,55)};
    for(int i = 0;i<3;i++){
        ClassScore2[i].Count();
    }
    for(int i = 0;i<3;i++){
        ClassScore2[i].ShowScore();
    }
}
int main(){
    main_5_7();
    return 0;
}