#include <iostream>
#include <stdio.h>
#include <string.h>
#include <iomanip>
#include <algorithm>

using namespace std;

struct NhanVien {
    char ma[10];
    char ten[50];
    char gioitinh[10];
    char ngaysinh[15];
    char diachi[105];
    char masothue[15];
    char ngaykyhopdong[15];
    // Các biến hỗ trợ sắp xếp
    int d, m, y;
};

// Hàm tách ngày, tháng, năm từ chuỗi dd/mm/yyyy để so sánh
void tachNgaySinh(NhanVien &nv) {
    // Định dạng trong input có thể là m/d/y hoặc d/m/y tùy ví dụ, 
    // nhưng ta dùng sscanf để đọc dựa trên dấu '/'
    sscanf(nv.ngaysinh, "%d/%d/%d", &nv.m, &nv.d, &nv.y);
}

// Hàm so sánh: Ai sinh trước (già hơn) thì đứng trước
bool compare(NhanVien a, NhanVien b) {
    if (a.y != b.y) return a.y < b.y; // Năm nhỏ hơn thì già hơn
    if (a.m != b.m) return a.m < b.m; // Tháng nhỏ hơn
    return a.d < b.d;                // Ngày nhỏ hơn
}

int main() {
    int n;
    if (!(cin >> n)) return 0;
    NhanVien ds[45];

    for (int i = 0; i < n; i++) {
        cin.ignore();
        cin.getline(ds[i].ten, 50);
        cin.getline(ds[i].gioitinh, 10);
        cin.getline(ds[i].ngaysinh, 15);
        cin.getline(ds[i].diachi, 105);
        cin.getline(ds[i].masothue, 15);
        cin.getline(ds[i].ngaykyhopdong, 15);

        // Tạo mã nhân viên tự động: 00001, 00002...
        sprintf(ds[i].ma, "%05d", i + 1);
        
        // Tách ngày tháng năm để phục vụ sắp xếp
        tachNgaySinh(ds[i]);
    }

    // Sắp xếp từ già nhất đến trẻ nhất
    sort(ds, ds + n, compare);

    // In kết quả
    for (int i = 0; i < n; i++) {
        cout << ds[i].ma << " " << ds[i].ten << " " << ds[i].gioitinh << " "
             << ds[i].ngaysinh << " " << ds[i].diachi << " " << ds[i].masothue << " "
             << ds[i].ngaykyhopdong << endl;
    }

    return 0;
}