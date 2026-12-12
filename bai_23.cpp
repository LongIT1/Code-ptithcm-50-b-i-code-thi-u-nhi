#include <iostream>
#include <algorithm> 

using namespace std;


class PhanSo 
{
public:
    long long tu, mau; 

    
    void nhap() {
        cin >> tu >> mau;
    }

    // Hàm rút gọn phân số về dạng tối giản
    void rutGon() 
    {
        long long ucln = __gcd(tu, mau);
        tu = tu / ucln;
        mau = mau / ucln;
    }

   
    void xuat() 
    {
        cout << tu << "/" << mau << endl;
    }
};

int main() 
{
    PhanSo p, q, tong;

    // Nhập vào hai phân số p và q
    p.nhap();
    q.nhap();

    // Tính tổng p + q theo công thức quy đồng
    // Công thức: (tử 1 * mẫu 2 + tử 2 * mẫu 1) / (mẫu 1 * mẫu 2)
    tong.tu = p.tu * q.mau + q.tu * p.mau;
    tong.mau = p.mau * q.mau;

    // Rút gọn phân số tổng
    tong.rutGon();

    // In ra kết quả ở dạng tối giản
    tong.xuat();

    return 0;
}