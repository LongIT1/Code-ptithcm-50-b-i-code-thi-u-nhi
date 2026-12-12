#include <iostream>
#include <vector>
#include <algorithm> // Thư viện để dùng hàm sort

using namespace std;

void giai_quyet() {
    int n;
    cin >> n; // Nhập số lượng phần tử của mảng A[]
    
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i]; // Nhập n số nguyên dương của mảng
    }

    // Bước 1: Sắp xếp mảng theo thứ tự tăng dần
    sort(a.begin(), a.end());

    // Bước 2: Sử dụng kỹ thuật hai con trỏ để lấy xen kẽ
    int trai = 0;        // Con trỏ trỏ vào số nhỏ nhất
    int phai = n - 1;    // Con trỏ trỏ vào số lớn nhất

    while (trai <= phai) {
        if (trai != phai) {
            // In số lớn nhất hiện tại, sau đó là số nhỏ nhất hiện tại
            cout << a[phai] << " " << a[trai] << " ";
        } else {
            // Nếu còn đúng 1 phần tử (n lẻ), in nốt phần tử đó
            cout << a[trai] << " ";
        }
        trai++;
        phai--;
    }
    cout << endl; // Kết thúc mỗi bộ test bằng một dòng mới
}

int main() {
    int t;
    cin >> t; // Nhập số lượng bộ test T
    while (t--) {
        giai_quyet();
    }
    return 0;
}