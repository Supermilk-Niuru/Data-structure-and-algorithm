#include <iostream>
#include <string.h>
using namespace std;
class String{
    private:
        char *Str;
        int len;
    public:
        void ShowStr(){
            cout<<"string:"<<Str<<",length:"<<len<<endl;
        }
        String(const char *p=NULL){
            if (p){
                len=strlen(p);
                Str=new char[len+1];
                strcpy(Str,p);
            } else{
                len=0;
                Str=NULL;
            }
        }
        ~String(){
            if (Str!=NULL)
            delete [] Str;
        }
        char &operator[](int n){
            return *(Str+n);
        }
        const char &operator[](int n)const {
            return *(Str+n);
        }
};
void main_7_5(){
	String S1("0123456789abcdef");
	S1.ShowStr();
	S1[10]='A';
	cout<<"S1[10]=A"<<endl;
    S1.ShowStr();
    const String S2("ABCDEFGHIJKLMN");
    cout<<"S2[10]="<<S2[10]<<endl;
}
int main(){
    main_7_5();
    return 0;
}

