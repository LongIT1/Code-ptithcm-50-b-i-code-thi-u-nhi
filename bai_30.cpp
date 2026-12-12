#include <iostream>
#include <string>
#include <algorithm> // Thư viện để dùng hàm sort
#include <vector>

using namespace std;

void giai_quyet() {
    string s;
    cin >> s; // Nhập xâu ký tự S bao gồm chữ cái 'A'-'Z' và chữ số '0'-'9'

    string chu_cai = ""; // Xâu để lưu riêng các ký tự chữ cái
    int tong_chu_so = 0; // Biến lưu tổng các chữ số đơn lẻ
    bool co_chu_so = false; // Đánh dấu xem trong xâu có chữ số nào không

    for (int i = 0; i < s.length(); i++) {
        if (s[i] >= '0' && s[i] <= '9') {
            // Nếu là chữ số, cộng giá trị vào tổng
            tong_chu_so += (s[i] - '0');
            co_chu_so = true;
        } else {
            // Nếu là chữ cái, thêm vào xâu tạm để chuẩn bị sắp xếp
            chu_cai += s[i];
        }
    }

    // Bước quan trọng: Sắp xếp các chữ cái theo thứ tự alphabet
    sort(chu_cai.begin(), chu_cai.end());

    // In kết quả: Chữ cái đã sắp xếp + Tổng chữ số
    cout << chu_cai;
    if (co_chu_so) {
        cout << tong_chu_so;
    }
    cout << endl;
}

int main() {
    int t;
    cin >> t; // Nhập số lượng bộ test T
    while (t--) {
        giai_quyet();
    }
    return 0;
}