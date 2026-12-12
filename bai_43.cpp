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

// Chuẩn hóa tên
string chuanHoaTen(string s) {
    stringstream ss(s);
    string word, res = "";
    while (ss >> word) {
        for (int i = 0; i < word.length(); i++) word[i] = tolower(word[i]);
        word[0] = toupper(word[0]);
        res += word + " ";
    }
    if (!res.empty()) res.pop_back(); // Xóa dấu cách thừa cuối
    return res;
}

// Chuẩn hóa ngày sinh: 1/9/1994 -> 01/09/1994
string chuanHoaNgay(string s) {
    if (s[1] == '/') s = "0" + s;  
    if (s[4] == '/') s.insert(3, "0"); 
    return s;
}

// Hàm so sánh để sort GPA giảm dần
bool compare(SinhVien a, SinhVien b) {
    return a.gpa > b.gpa;
}

int main() {
    int n;
    if (!(cin >> n)) return 0;
    SinhVien ds[50];

    for (int i = 0; i < n; i++) {
        cin.ignore(); // Xóa bộ nhớ đệm để không trôi getline
        
        // Tạo mã SV 
        stringstream ss;
        ss << "B20DCCN" << setfill('0') << setw(3) << i + 1;
        ds[i].ma = ss.str();

        getline(cin, ds[i].ten);
        cin >> ds[i].lop >> ds[i].ngaySinh >> ds[i].gpa;

        // Thực hiện chuẩn hóa dữ liệu ngay sau khi nhập
        ds[i].ten = chuanHoaTen(ds[i].ten);
        ds[i].ngaySinh = chuanHoaNgay(ds[i].ngaySinh);
    }

    //. Sắp xếp danh sách theo GPA giảm dần 
    sort(ds, ds + n, compare);

   
    for (int i = 0; i < n; i++) {
        cout << ds[i].ma << " " << ds[i].ten << " " << ds[i].lop << " " 
             << ds[i].ngaySinh << " " << fixed << setprecision(2) << ds[i].gpa << endl;
    }

    return 0;
}