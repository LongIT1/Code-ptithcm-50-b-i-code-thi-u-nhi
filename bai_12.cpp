#include <iostream>
#include <vector>

using namespace std;

void solve() 
{
    int n, m;
    cin >> n >> m;

    // Sử dụng vector 2 chiều để lưu ma trận
    vector<vector<int>> a(n, vector<int>(m));
    
    // Hai mảng đánh dấu hàng và cột có chứa số 1 hay không
    vector<int> hang(n, 0), cot(m, 0);

    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < m; j++) 
        {
            cin >> a[i][j];
            if (a[i][j] == 1) {
                hang[i] = 1; // Hàng i có ít nhất một số 1
                cot[j] = 1;  // Cột j có ít nhất một số 1
            }
        }
    }

    // In kết quả biến đổi
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) 
        {
            // Nếu hàng i hoặc cột j đã được đánh dấu, in 1
            if (hang[i] == 1 || cot[j] == 1) 
            {
                cout << 1 << " ";
            } else 
            {
                cout << 0 << " ";
            }
        }
        cout << endl; // Xuống dòng sau mỗi hàng
    }
}

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) 
    {
        solve();
    }
    return 0;
}