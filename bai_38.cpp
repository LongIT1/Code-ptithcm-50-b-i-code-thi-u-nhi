#include <iostream>
#include <string.h>
#include <iomanip>
#include <algorithm>

using namespace std;

struct SinhVien {
    char ma[20];
    char ten[100];
    char lop[20];
    float d1, d2, d3;
};

// Hàm so sánh để sắp xếp theo Mã sinh viên tăng dần (từ điển)
bool soSanhMa(SinhVien a, SinhVien b) {
    // strcmp trả về giá trị < 0 nếu chuỗi a nhỏ hơn chuỗi b
    return strcmp(a.ma, b.ma) < 0;
}

int main() {
    int n;
    if (!(cin >> n)) return 0;
    SinhVien ds[105];

    for (int i = 0; i < n; i++) {
        // Xóa bộ nhớ đệm trước khi nhập mã SV
        cin.ignore(); 
        
        cin.getline(ds[i].ma, 20);
        cin.getline(ds[i].ten, 100);
        cin.getline(ds[i].lop, 20);
        cin >> ds[i].d1 >> ds[i].d2 >> ds[i].d3;
    }

    // Sắp xếp danh sách dựa trên hàm soSanhMa
    sort(ds, ds + n, soSanhMa);

    // In kết quả theo định dạng: Thứ tự + Mã + Tên + Lớp + 3 Điểm
    for (int i = 0; i < n; i++) {
        cout << i + 1 << " " 
             << ds[i].ma << " " 
             << ds[i].ten << " " 
             << ds[i].lop << " ";
        // In điểm với đúng 1 chữ số thập phân
        cout << fixed << setprecision(1) 
             << ds[i].d1 << " " << ds[i].d2 << " " << ds[i].d3 << endl;
    }

    return 0;
}