#include <iostream>
#include <string.h>
#include <iomanip>

using namespace std;
struct nhan_vien
{
    
    char name[40];
    char sex[10];
    char birth[100];
    char address[100];
    char ma_so_thue[100];
    char date_ky_hd[100];
};


int main()
{

    struct nhan_vien a;
   
    cin.getline(a.name, 40);
    cin.getline(a.sex, 10);
    cin.getline(a.birth, 100);
    cin.getline(a.address, 100);
    cin.getline(a.ma_so_thue, 100);
    cin.getline(a.date_ky_hd, 100);

    // Xử lý mã nhân viên: Mã nhân viên được gán giá trị là 00001
    // Sử dụng setfill('0') và setw(5) để in ra đủ 5 chữ số có số 0 đứng trước
    cout << setfill('0') << setw(5) << 1 << " ";
    cout << a.name << " " << a.sex << " " << a.birth << " ";
    cout << a.address << " " << a.ma_so_thue << " " << a.date_ky_hd << " "; 
    return 0;
}