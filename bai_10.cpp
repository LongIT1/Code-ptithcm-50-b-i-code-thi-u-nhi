#include <iostream>
#include <vector>

using namespace std;

// Đặt mảng đánh dấu ở ngoài hàm main để tránh tràn bộ nhớ Stack
bool check[1000005];

void solve() 
{
    int n;
    cin >> n;

    // Reset mảng đánh dấu cho mỗi bộ test
    for (int i = 1; i <= 1000000 + 1; i++) 
    {
        check[i] = false;
    }

    for (int i = 0; i < n; i++) 
    {
        int x;
        cin >> x;
        // Chỉ quan tâm đến các số nguyên dương trong tầm kiểm soát
        if (x > 0 && x <= 1000000) 
        {
            check[x] = true;
        }
    }

    // Tìm số nguyên dương nhỏ nhất chưa được đánh dấu
    for (int i = 1; i <= 1000001; i++) 
    {
        if (!check[i]) 
        {
            cout << i << endl;
            return;
        }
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