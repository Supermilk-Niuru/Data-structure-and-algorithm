#include<iostream>
using namespace std;
class Clock{
    private:
        int H,M,S;
    public:
        /*
        void SetTime(int H,int M,int S){
            H = (H>=0&&H<24)?H:0;
            M = (M>=0&&M<60)?M:0;
            S = (S>=0&&S<60)?S:0;
        }
        */
        void SetTime(int h,int m,int s){
            H = (h>=0&&h<24)?h:0;
            M = (m>=0&&m<60)?m:0;
            S = (s>=0&&s<60)?s:0;
        }
        void ShowTime(){
            cout<<H<<":"<<M<<":"<<S<<endl;
        }
};
void main_5_1_b(){
    Clock MyClock;
    MyClock.ShowTime();
    MyClock.SetTime(8,30,30);
    MyClock.ShowTime();
}
int main(){
    main_5_1_b();
    return 0;
}