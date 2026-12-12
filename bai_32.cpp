#include <iostream>
#include <vector>
#include <set>
#include <map>

using namespace std;

void giai_quyet() {
    int n, m;
    cin >> n >> m; // Nhập số lượng phần tử của mảng A và B

    set<int> hop;        // Set tự động loại bỏ trùng lặp và sắp xếp tăng dần
    map<int, int> dem_a; // Dùng để đánh dấu các phần tử xuất hiện trong mảng A
    
    // Nhập mảng A
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        hop.insert(x);   // Thêm vào tập hợp
        dem_a[x] = 1;    // Đánh dấu x xuất hiện trong A
    }

    // Nhập mảng B
    vector<int> giao;
    for (int i = 0; i < m; i++) {
        int x; cin >> x;
        hop.insert(x);   // Thêm vào tập hợp (nếu đã có sẽ không thêm trùng)
        
        // Nếu x đã có trong dem_a, nghĩa là x xuất hiện ở cả 2 mảng -> Giao
        if (dem_a[x] == 1) {
            giao.push_back(x);
            dem_a[x] = 2; // Đánh dấu lại để tránh trùng nếu B có phần tử lặp
        }
    }

    // 1. In tập HỢP (Union)
    for (int x : hop) {
        cout << x << " ";
    }
    cout << endl;

    // 2. In tập GIAO (Intersection) - Cần sắp xếp lại vì mảng B chưa sắp xếp
    set<int> giao_sap_xep(giao.begin(), giao.end());
    for (int x : giao_sap_xep) {
        cout << x << " ";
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