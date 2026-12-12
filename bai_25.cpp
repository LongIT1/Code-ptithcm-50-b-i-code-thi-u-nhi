#include <iostream>
#include <vector>

using namespace std;


void xoayMaTran() 
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> a(n, vector<int>(m));
    
    // Enter matrix
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < m; j++) 
        {
            cin >> a[i][j];
        }
    }

    int hang_dau = 0, hang_cuoi = n - 1;
    int cot_dau = 0, cot_cuoi = m - 1;

    // Duyệt qua từng vòng của ma trận từ ngoài vào trong
    while (hang_dau < hang_cuoi && cot_dau < cot_cuoi) 
    {
        // Lưu giá trị đầu tiên của vòng để bắt đầu xoay
        int gia_tri_truoc = a[hang_dau + 1][cot_dau];

        // Xoay hàng đầu tiên (sang phải)
        for (int i = cot_dau; i <= cot_cuoi; i++) 
        {
            int hien_tai = a[hang_dau][i];
            a[hang_dau][i] = gia_tri_truoc;
            gia_tri_truoc = hien_tai;
        }
        hang_dau++;

        // Xoay cột cuối cùng (xuống dưới)
        for (int i = hang_dau; i <= hang_cuoi; i++) 
        {
            int hien_tai = a[i][cot_cuoi];
            a[i][cot_cuoi] = gia_tri_truoc;
            gia_tri_truoc = hien_tai;
        }
        cot_cuoi--;

        // Xoay hàng cuối cùng (sang trái)
        for (int i = cot_cuoi; i >= cot_dau; i--) 
        {
            int hien_tai = a[hang_cuoi][i];
            a[hang_cuoi][i] = gia_tri_truoc;
            gia_tri_truoc = hien_tai;
        }
        hang_cuoi--;

        // Xoay cột đầu tiên (lên trên)
        for (int i = hang_cuoi; i >= hang_dau; i--) 
        {
            int hien_tai = a[i][cot_dau];
            a[i][cot_dau] = gia_tri_truoc;
            gia_tri_truoc = hien_tai;
        }
        cot_dau++;
    }

    // In kết quả ma trận đã xoay ra một dòng
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < m; j++) 
        {
            cout << a[i][j] << " ";
        }
    }
    cout << endl;
}

int main() 
{
    int T;
    cin >> T; // Số lượng bộ test theo image_9ec799.png
    while (T--) 
    {
        xoayMaTran();
    }
    return 0;
}