#include <iostream>
#include <stdio.h>
#include <string.h>
#include <iomanip>
#include <sstream>
#include <algorithm>

using namespace std;

struct SinhVien {
    char ma[20];
    char ten[100];
    char lop[50];
    char ngaysinh[20];
    float gpa;
};

// Hàm chuẩn hóa tên: ngUyen -> Nguyen
void chuanHoaTen(char s[]) {
    stringstream ss(s);
    string word;
    char res[100] = "";
    while (ss >> word) {
        for (int i = 0; i < word.length(); i++) word[i] = (char)tolower(word[i]);
        word[0] = (char)toupper(word[0]);
        strcat(res, word.c_str());
        strcat(res, " ");
    }
    res[strlen(res) - 1] = '\0';
    strcpy(s, res);
}

// Hàm chuẩn hóa ngày sinh: 1/9/1994 -> 01/09/1994
void chuanHoaNgaySinh(char s[]) {
    string temp(s);
    if (temp[1] == '/') temp = "0" + temp; // Thêm '0' cho ngày
    if (temp[4] == '/') temp.insert(3, "0"); // Thêm '0' cho tháng
    strcpy(s, temp.c_str());
}

// Hàm so sánh để sắp xếp GPA giảm dần
bool compare(SinhVien a, SinhVien b) {
    return a.gpa > b.gpa;
}

int main() {
    int n;
    cin >> n;
    SinhVien ds[50];

    for (int i = 0; i < n; i++) {
        cin.ignore(); // Xử lý trôi lệnh sau khi nhập n hoặc gpa
        
        cin.getline(ds[i].ten, 100);
        cin.getline(ds[i].lop, 50);
        cin.getline(ds[i].ngaysinh, 20);
        cin >> ds[i].gpa;

        // Tạo mã SV tự động B20DCCN001...
        sprintf(ds[i].ma, "B20DCCN%03d", i + 1);

        // Chuẩn hóa ngay khi nhập
        chuanHoaTen(ds[i].ten);
        chuanHoaNgaySinh(ds[i].ngaysinh);
    }

    // Sắp xếp theo GPA giảm dần 
    sort(ds, ds + n, compare);

    // In kết quả
    for (int i = 0; i < n; i++) {
        cout << ds[i].ma << " " << ds[i].ten << " " << ds[i].lop << " " 
             << ds[i].ngaysinh << " " << fixed << setprecision(2) << ds[i].gpa << endl;
    }

    return 0;
}