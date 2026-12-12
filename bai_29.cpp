#include <iostream>
#include <string>

using namespace std;

void giai_quyet() {
    string s;
    cin >> s; // Nhập xâu S chứa chữ cái và chữ số

    long long tong = 0; // Biến lưu tổng cuối cùng
    long long so_hien_tai = 0; // Biến tạm để xây dựng số từ các chữ số liên tiếp

    for (int i = 0; i < s.length(); i++) {
        // Kiểm tra xem ký tự tại i có phải là chữ số không
        if (isdigit(s[i])) {
            // Nếu là chữ số, ta xây dựng số bằng cách nhân 10 và cộng chữ số mới
            so_hien_tai = so_hien_tai * 10 + (s[i] - '0');
        } else {
            // Nếu gặp chữ cái, ta cộng số vừa xây dựng được vào tổng
            tong += so_hien_tai;
            so_hien_tai = 0; // Reset số tạm về 0 để đợi cụm số tiếp theo
        }
    }
    // Cộng nốt số cuối cùng nếu xâu kết thúc bằng chữ số
    tong += so_hien_tai;

    cout << tong << endl; // In kết quả cho mỗi bộ test
}

int main() {
    int t;
    if (!(cin >> t)) return 0; // Nhập số lượng bộ test T
    while (t--) {
        giai_quyet();
    }
    return 0;
}