#include <iostream>

using namespace std;

// Khai báo mảng đánh dấu ngoài main để tránh tràn bộ nhớ stack
int cnt[1000001];

void solve() 
{
    int n;
    cin >> n;
    int a[n];
    
    //  Reset mảng đánh dấu về 0 cho mỗi bộ test
    for (int i = 0; i < 1000001; i++) cnt[i] = 0;

    //  Nhập mảng và đếm tần suất xuất hiện
    for (int i = 0; i < n; i++) 
    {
        cin >> a[i];
        cnt[a[i]]++; 
    }

    //  Duyệt mảng ban đầu, nếu số nào xuất hiện > 1 thì cộng vào kết quả
    int result = 0;
    for (int i = 0; i < n; i++) 
    {
        if (cnt[a[i]] > 1) 
        {
            result++;
        }
    }

    cout << result << endl;
}

int main() 
{
    int t;
    cin >> t;
    while (t--) 
    {
        solve();
    }
    return 0;
}