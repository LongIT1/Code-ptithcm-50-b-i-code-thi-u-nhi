#include <iostream>
#include <algorithm> // Để sử dụng hàm __gcd (tìm ước chung lớn nhất)

using namespace std;


class PhanSo {
public:
    long long tu, mau; // Dùng long long cho số có 18 chữ số

    // Hàm nhập tử và mẫu
    void nhap() 
    {
        cin >> tu >> mau;
    }

    // Hàm rút gọn phân số
    void rutGon() 
    {
        // Tìm ước chung lớn nhất của tử và mẫu
        long long ucln = __gcd(tu, mau);
        // Chia cả tử và mẫu cho ước chung đó
        tu = tu / ucln;
        mau = mau / ucln;
    }

    // Hàm in kết quả
    void xuat() 
    {
        cout << tu << "/" << mau << endl;
    }
};

int main() 
{
    PhanSo p;

    p.nhap();      // Nhập phân số
    p.rutGon();    // Tối giản phân số
    p.xuat();      // Xuất

    return 0;
}