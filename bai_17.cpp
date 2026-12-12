#include <iostream>
#include <string>

using namespace std;

    // 1. Nhập dữ liệu cho 1 bộ test
    // 2. Tính toán/Xử lý logic
    // 3. In kết quả ra màn hình
void solve() 
{
    string s;
    cin >> s;

    // mảng gồm 28 phần tử từ a -> z
    int count[26] = {0};
    long long result = 0;

    // s.length(): trả về số lượng ký tự hiện có trong một chuỗi (string)
    for (int i = 0; i < s.length(); i++) 
    {
        // Chuyển ký tự s[i] thành chỉ số từ 0-25
        int index = s[i] - 'a';
        
        // Tăng số lần xuất hiện của ký tự này lên
        count[index]++;
        
        // Cộng số lần xuất hiện hiện tại vào tổng kết quả
        
        result += count[index]; // bài toán 1+2+3+....+n
    }

    cout << result << endl;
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