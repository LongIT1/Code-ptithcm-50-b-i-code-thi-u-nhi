#include <iostream>
#include <vector>

using namespace std;

void giai_quyet() {
    int n;
    cin >> n; // Nhập số lượng phần tử của mảng
    
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i]; // Nhập n số nguyên dương của mảng
    }

    int trai = 0, phai = n - 1; // Khởi tạo hai con trỏ ở hai đầu mảng
    int so_phep_merge = 0; // Biến đếm số lần thực hiện phép Merge

    // Duyệt cho đến khi hai con trỏ gặp nhau ở giữa
    while (trai <= phai) {
        if (a[trai] == a[phai]) {
            // Trường hợp 1: Hai đầu đã bằng nhau, không cần Merge
            trai++;
            phai--;
        }
        else if (a[trai] < a[phai]) {
            // Trường hợp 2: Giá trị bên trái nhỏ hơn, cần Merge để tăng giá trị lên
            trai++;
            a[trai] = a[trai] + a[trai - 1]; // Merge: A[i] = A[i] + A[i+1]
            so_phep_merge++;
        }
        else {
            // Trường hợp 3: Giá trị bên phải nhỏ hơn, cần Merge từ phía cuối lên
            phai--;
            a[phai] = a[phai] + a[phai + 1];
            so_phep_merge++;
        }
    }

    // In kết quả số phép Merge ít nhất cho mỗi test
    cout << so_phep_merge << endl;
}

int main() {
    int t;
    cin >> t; // Nhập số lượng bộ test T
    while (t--) {
        giai_quyet();
    }
    return 0;
}