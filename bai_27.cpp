#include <iostream>
#include <vector>

using namespace std;

int main() {
    // 1. Nhập dữ liệu cho ma trận A
    int N;
    cin >> N; // Nhập kích thước N của ma trận vuông A
    vector<vector<int>> A(N, vector<int>(N));
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> A[i][j]; // Nhập các giá trị của ma trận A
        }
    }

    // 2. Nhập dữ liệu cho ma trận B (Cửa sổ trượt)
    int M;
    cin >> M; // Nhập kích thước M của ma trận vuông B
    vector<vector<int>> B(M, vector<int>(M));
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < M; j++) {
            cin >> B[i][j]; // Nhập các giá trị của ma trận B
        }
    }

    // 3. Xử lý nhân tích chập theo từng khung cửa sổ
    // Duyệt qua từng ô (i, j) của ma trận A
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            // Xác định vị trí tương ứng bên trong ma trận B
            // Vì M là ước của N, ta dùng phép chia lấy dư (%) để lặp lại ma trận B
            // Ví dụ: N=4, M=2 thì khung cửa sổ sẽ lặp lại 2x2 lần
            int hang_B = i % M; 
            int cot_B = j % M;

            // Tính giá trị tại vị trí (i, j) mới bằng tích A[i][j] * B[hang_B][cot_B]
            cout << A[i][j] * B[hang_B][cot_B] << " ";
        }
        cout << endl; // Xuống dòng sau khi in xong một hàng của kết quả
    }

    return 0;
}