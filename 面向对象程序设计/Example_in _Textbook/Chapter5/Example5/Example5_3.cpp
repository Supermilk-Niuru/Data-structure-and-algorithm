/*
基本的字符串类
*/
#include<iostream>
using namespace std;
class String{
    private:
        char *Str;
        int len;
    public:
    void ShowStr(){
        cout<<"string:"<<Str<<",lenth"<<len<<endl;
    }
    String(){
        len = 0;
        Str = NULL;
    }
    String(const char*p){
        len = strlen(p);
        Str = new char[len+1];
        strcpy(Str,p);
    }
    ~String(){
        if(Str!=NULL){
            delete[]Str;
            Str = NULL;
        }
    }
};
void main_5_3(){
    char s[] = "ABCDE";
    String s1(s);
    String s2("123456");
    s1.ShowStr();
    s2.ShowStr();
}
int main(){
    main_5_3();
    return 0;
}