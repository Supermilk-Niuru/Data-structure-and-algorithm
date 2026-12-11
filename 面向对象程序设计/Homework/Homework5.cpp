#include <iostream>
#include <fstream>
using namespace std;
class CMatrix2D {
    private:
        int m, n;       // 矩阵的行数和列数
        int** dm;       // 动态二维数组
    public:
        // 构造函数:默认构造
        CMatrix2D() {
            m = 0;
            n = 0;
            dm = nullptr;
        }
        // 构造函数:行数和列数
        CMatrix2D(int row, int col) {
            m = row;
            n = col;
            Make2DArray();
        }
        // 拷贝构造
        CMatrix2D(const CMatrix2D& A) {
            m = A.m;
            n = A.n;
            Make2DArray();
            for (int i = 0; i < m; i++) {
                for (int j = 0; j < n; j++) {
                    dm[i][j] = A.dm[i][j];
                }
            }
        }
        // 内存分配
        void Make2DArray() {
            dm = new int*[m];
            for (int i = 0; i < m; i++) {
                dm[i] = new int[n];
            }
        }
        // 释放内存
        void Delete2DArray() {
            if (dm != nullptr) {
                for (int i = 0; i < m; i++) {
                    delete[] dm[i];
                }
                delete[] dm;
                dm = nullptr;
            }
        }
        // 析构函数
        ~CMatrix2D() {
            Delete2DArray();
        }
        // 输入矩阵
        void Input(istream& in = cin) {
            for (int i = 0; i < m; i++) {
                for (int j = 0; j < n; j++) {
                    if (!(in >> dm[i][j]))
                        throw "error";
                }
            }
        }
        // 输出矩阵
        void Output(ostream& out = cout) const {
            for (int i = 0; i < m; i++) {
                for (int j = 0; j < n; j++) {
                    out << dm[i][j] << '\t';
                }
                out << endl;
            }
        }
        // 成员函数：重载加法运算符
        CMatrix2D operator+(const CMatrix2D& B) const {
            if (m != B.m || n != B.n){
                throw "error";
            }
            CMatrix2D C(m, n);
            for (int i = 0; i < m; i++) {
                for (int j = 0; j < n; j++) {
                    C.dm[i][j] = dm[i][j] + B.dm[i][j];
                }
            }

            return C;
        }
        // 友元函数：重载加法运算符
        friend CMatrix2D operator+(const CMatrix2D& A,const CMatrix2D& B);
    };

    // 友元函数实现
    CMatrix2D operator+(const CMatrix2D& A,const CMatrix2D& B) {
        if (A.m != B.m || A.n != B.n){
            throw "error";
        }
        CMatrix2D C(A.m, A.n);
        for (int i = 0; i < A.m; i++) {
            for (int j = 0; j < A.n; j++) {
                C.dm[i][j] = A.dm[i][j] + B.dm[i][j];
            }
        }
        return C;
}
int main() {
    try{
        int m, n;
        cout << "请输入矩阵的行数和列数:";
        cin >> m >> n;
        // 创建三个矩阵
        CMatrix2D A(m, n);
        CMatrix2D B(m, n);
        cout << "请输入矩阵A的元素:" << endl;
        A.Input();
        cout << "请输入矩阵B的元素:" << endl;
        B.Input();
        // 使用成员函数重载
        CMatrix2D C = A.operator+(B);
        C.Output();
        // 使用友元函数重载
        CMatrix2D D = operator+(A, B);
        cout<<endl;
        D.Output();
        // 文件输入
        ifstream fin("In.txt");
        int r, c;
        fin>>r>>c;
        CMatrix2D X(r, c);
        CMatrix2D Y(r, c);
        X.Input(fin);
        Y.Input(fin);
        fin.close();
        // 文件中的矩阵相加
        CMatrix2D Z = operator+(X, Y);
        // 文件输出
        ofstream fout("Out.txt");
        Z.Output(fout);
        fout.close();
    }
    // 捕获
    catch (const char* error) {
        cout << error << endl;
    }
    catch (const bad_alloc&) {
        cout << "error" << endl;
    }
    return 0;
}
