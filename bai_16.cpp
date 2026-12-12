#include <iostream>

using namespace std;

void solve() {
    int m, s;
    cin >> m >> s;

    // Điều kiện không thể tạo ra số thỏa mãn
    if (s > 9 * m || (s == 0 && m > 1)) {
        cout << "-1 -1";
        return;
    }
    
    // Trường hợp đặc biệt khi m=1 và s=0
    if (s == 0 && m == 1) {
        cout << "0 0";
        return;
    }

    // --- Tìm số LỚN NHẤT ---
    int lonNhat[101];
    int tempS = s;
    for (int i = 0; i < m; i++) {
        if (tempS >= 9) {
            lonNhat[i] = 9;
            tempS -= 9;
        } else {
            lonNhat[i] = tempS;
            tempS = 0;
        }
    }

    // --- Tìm số BÉ NHẤT ---
    int beNhat[101];
    tempS = s - 1; // Để dành 1 đơn vị cho chữ số đầu tiên (để không phải là số 0)
    
    // Điền từ cuối lên đầu
    for (int i = m - 1; i > 0; i--) {
        if (tempS >= 9) {
            beNhat[i] = 9;
            tempS -= 9;
        } else {
            beNhat[i] = tempS;
            tempS = 0;
        }
    }
    beNhat[0] = tempS + 1; // Chữ số đầu tiên nhận nốt số dư + 1 đơn vị để dành

    // --- In kết quả ---
    for (int i = 0; i < m; i++) cout << beNhat[i];
    cout << " ";
    for (int i = 0; i < m; i++) cout << lonNhat[i];
}

int main() {
    solve();
    return 0;
}