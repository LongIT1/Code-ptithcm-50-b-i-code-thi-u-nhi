#include <iostream>
#include <vector>
#include <set>
#include <map>

using namespace std;

void giai_quyet() {
    int n, m;
    cin >> n >> m; // Nhập số lượng phần tử mảng A và mảng B

    // Sử dụng map hoặc set để tự động sắp xếp và xử lý phần tử trùng lặp
    map<int, int> dem;
    vector<int> a(n), b(m);

    // Nhập mảng A
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        dem[a[i]]++; // Đánh dấu phần tử xuất hiện trong mảng A
    }

    // Nhập mảng B
    for (int i = 0; i < m; i++) {
        cin >> b[i];
        dem[b[i]]++; // Đánh dấu phần tử xuất hiện trong mảng B
    }

    // 1. Tìm tập HỢP (Union): In tất cả các khóa trong map (đã tự động sắp xếp)
    for (auto const& [x, count] : dem) {
        cout << x << " ";
    }
    cout << endl;

    // 2. Tìm tập GIAO (Intersection): Chỉ in các phần tử xuất hiện ở cả 2 mảng
    // Vì mảng B gồm các phần tử khác nhau, ta kiểm tra xem phần tử mảng B có trong A không
    // (Hoặc dùng 2 con trỏ sẽ tối ưu hơn nếu mảng đã sắp xếp sẵn)
    
    // Cách dùng 2 con trỏ cho tập Giao:
    int i = 0, j = 0;
    while (i < n && j < m) {
        if (a[i] < b[j]) i++;
        else if (b[j] < a[i]) j++;
        else {
            cout << a[i] << " "; // Phần tử trùng nhau
            i++; j++;
        }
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