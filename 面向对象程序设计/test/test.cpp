#include <iostream>
using namespace std;

// 基类
class Base {
public:
    int a;

    Base(int x) {
        a = x;
        cout << "Base构造函数" << endl;
    }
};

// 一个普通类，用作对象成员
class Member {
public:
    int b;

    Member(int x) {
        b = x;
        cout << "Member构造函数" << endl;
    }
};

// 派生类
class Derived : public Base {
public:
    Member m;  // 对象成员
    int c;     // 新增数据成员

    // 构造函数初始化列表
    Derived(int x, int y, int z)
        : Base(x), m(y), c(z) {
        cout << "Derived构造函数" << endl;
    }
};

int main() {
    Derived d(10, 20, 30);

    cout << d.a << endl;
    cout << d.m.b << endl;
    cout << d.c << endl;

    return 0;
}