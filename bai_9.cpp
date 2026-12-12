#include <iostream>
#include <vector>
#include <algorithm> // Thư viện hàm sort

using namespace std;

void solve() 
{
    int n;
    cin >> n;
    
    vector<int> a(n);
    for (int i = 0; i < n; i++) 
    {
        cin >> a[i];
    }

    //  Sắp xếp dãy số tăng dần 
    sort(a.begin(), a.end());

    //  Tìm chênh lệch nhỏ nhất giữa các phần tử kề nhau
    int min_diff = 10000000; // Khởi tạo giá trị cực đại 
    
    for (int i = 1; i < n; i++) 
    {
        int diff = a[i] - a[i-1];
        if (diff < min_diff) 
        {
            min_diff = diff;
        }
    }

    cout << min_diff << endl;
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