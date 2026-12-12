#include <iostream>

using namespace std;

void solve() {
    int n;
    cin >> n;

    long long a[n];
    int mark[10] = {0}; // Mảng đánh dấu các chữ số từ 0 đến 9

    for (int i = 0; i < n; i++) {
        cin >> a[i];

        // Tách từng chữ số
        long long temp = a[i];
        
        // Trường hợp đặc biệt nếu số nhập vào là 0
        if (temp == 0) mark[0] = 1;

        while (temp > 0) {
            int chuSo = temp % 10; // Lấy chữ số cuối cùng
            mark[chuSo] = 1;       // Đánh dấu chữ số này đã xuất hiện
            temp /= 10;            // Loại bỏ chữ số cuối cùng
        }
    }

    // Duyệt qua mảng đánh dấu từ 0 đến 9 để in kết quả theo thứ tự tăng dần
    for (int i = 0; i < 10; i++) {
        if (mark[i] == 1) {
            cout << i << " ";
        }
    }
    cout << endl; // Xuống dòng cho bộ test tiếp theo
}

int main() {
    int t;
    cin >> t; // Nhập số lượng bộ test T
    while (t--) {
        solve();
    }
    return 0;
}