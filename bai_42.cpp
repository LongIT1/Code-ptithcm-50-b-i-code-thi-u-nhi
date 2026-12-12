#include <iostream>
#include <string>
#include <iomanip>
#include <sstream>
#include <algorithm>

using namespace std;

struct SinhVien {
    string ma, ten, lop, ngaySinh;
    float gpa;
};

// Hàm chuẩn hóa họ tên (Viết hoa chữ đầu, còn lại viết thường)
string chuanHoaTen(string s) {
    stringstream ss(s);
    string word, res = "";
    while (ss >> word) {
        for (int i = 0; i < word.length(); i++) word[i] = tolower(word[i]);
        word[0] = toupper(word[0]);
        res += word + " ";
    }
    res.pop_back(); // Xóa dấu cách thừa cuối cùng
    return res;
}

// Hàm chuẩn hóa ngày sinh 
string chuanHoaNgay(string s) {
    if (s[1] == '/') s = "0" + s;
    if (s[4] == '/') s.insert(3, "0");
    return s;
}

// Hàm so sánh để sắp xếp GPA giảm dần
bool compareGPA(SinhVien a, SinhVien b) {
    return a.gpa > b.gpa;
}

int main() {
    int n;
    cin >> n;
    SinhVien ds[50];

    for (int i = 0; i < n; i++) {
        cin.ignore(); // Xóa bộ nhớ đệm
        
        // Tạo mã SV
        stringstream ss;
        ss << "B20DCCN" << setfill('0') << setw(3) << i + 1;
        ds[i].ma = ss.str();

        getline(cin, ds[i].ten);
        cin >> ds[i].lop >> ds[i].ngaySinh >> ds[i].gpa;

        // Chuẩn hóa dữ liệu
        ds[i].ten = chuanHoaTen(ds[i].ten);
        ds[i].ngaySinh = chuanHoaNgay(ds[i].ngaySinh);
    }

    // Sắp xếp GPA giảm dần (Độ phức tạp O(NlogN) - Rất nhanh)
    sort(ds, ds + n, compareGPA);

  
    for (int i = 0; i < n; i++) {
        cout << ds[i].ma << " " << ds[i].ten << " " << ds[i].lop << " " 
             << ds[i].ngaySinh << " " << fixed << setprecision(2) << ds[i].gpa << endl;
    }

    return 0;
}