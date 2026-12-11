#include<iostream>
using namespace std;
class Ctriangle{
    private:
    double a,b,c;
    public:
    double length(double m, double n, double q){
        return (m+n+q);
    }
    double mianji(double m,double n, double q){
        double p = (m+n+q)/2;
        double s = sqrt((p-m)*(p-n)*(p-q)*p);
        return s;
    }  
};
int main(){
    Ctriangle newCtriangle;
    cout<<newCtriangle.length(3,4,5)<<endl;
    cout<<newCtriangle.mianji(3,4,5)<<endl;
}