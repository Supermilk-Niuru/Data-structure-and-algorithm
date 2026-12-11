#include <iostream>
using namespace std;
float quotient(int a,int b) throw(char *){
   if (b==0){       
	   throw("Divide 0 !");
   }
   else{
	   return a/(float)b;
   }
}
void main_12_1(){
	int a,b;
	cout<<"Input a, b: ";
	cin>>a>>b;
	try{
		cout<<a<<"/"<<b<<"="<<quotient(a,b);
	}
    catch(char *ErrS){
		cerr<<ErrS<<endl;
	}
}
int main(){
    main_12_1();
    return 0;
}
