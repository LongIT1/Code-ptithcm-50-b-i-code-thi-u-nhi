#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

// Hàm xử lý tìm số lớn nhất nhỏ hơn N 
void giai_quyet() {
    string s;
    cin >> s; // Nhập xâu ký tự số N (độ dài lên đến 10^5)

    int n = s.length();
    int i = n - 2;

    // Bước 1: Tìm vị trí i đầu tiên từ phải sang trái sao cho s[i] > s[i+1]
    // Điều này đảm bảo ta tìm được vị trí có thể giảm giá trị của số
    while (i >= 0 && s[i] <= s[i+1]) {
        i--;
    }

    // Nếu không tìm thấy i, nghĩa là dãy số đang tăng dần (không thể đổi chỗ để nhỏ hơn)
    if (i < 0) {
        cout << -1 << endl;
        return;
    }

    // Bước 2: Tìm chữ số lớn nhất trong khoảng từ (i+1) đến cuối sao cho chữ số đó nhỏ hơn s[i]
    int j = i + 1;
    int vi_tri_max = i + 1;
    for (int k = i + 1; k < n; k++) {
        // Tìm chữ số s[k] lớn nhất nhưng vẫn phải nhỏ hơn s[i]
        if (s[k] < s[i] && s[k] > s[vi_tri_max]) {
            vi_tri_max = k;
        }
    }

    // Bước 3: Đổi chỗ s[i] và s[vi_tri_max]
    swap(s[i], s[vi_tri_max]);

    // Kiểm tra trường hợp số mới có chữ số '0' ở đầu (đề bài không cho phép)
    if (s[0] == '0') {
        cout << -1 << endl;
    } else {
        cout << s << endl; // In ra số lớn nhất nhỏ hơn N
    }
}

int main() {
    int t;
    cin >> t; // Nhập số lượng bộ test T
    while (t--) {
        giai_quyet();
    }
    return 0;
}