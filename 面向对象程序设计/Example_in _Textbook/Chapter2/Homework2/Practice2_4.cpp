/*
求n的阶乘，当结果要超出范围的时候退出，显示溢出前的n以及结果

// char double int long_int  longlong_int
#include<iostream>
using namespace std;
void main2_6_4();
int main(){
    main2_6_4();
    return 0;
}
void main2_6_4(){
    int i;
    int k = 1;
    for(i = 1;i<=8;i++){
        if(k>=numeric_limits<decltype(k)>::max()/i){  //不能写 k*i>=INT_MAX 因为这个时候有可能已经发生了溢出
            cout<<--i<<endl;
            cout<<k<<endl;
            break;
        }
        k = k*i;
    }
    cout<<k<<endl;

}
*/
#include <iostream>
#include <limits>
using namespace std;
template <typename T>
void findMaxN() {
    T result = 1;
    int n = 1;
    while (result <= numeric_limits<T>::max() / n) {
        result *= n;
        n++;
    }
    cout << n - 1 << endl; //已经进行了n++，发现已经越界了，故需要-1
}
int main2_4() {
    findMaxN<char>();
    findMaxN<short>();
    findMaxN<int>();
    findMaxN<long>();
    findMaxN<long long>();
    findMaxN<unsigned int>();
    return 0;
}
int main(){
    main2_4();
    return 0;
}

