#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

void solve() 
{
    string s;
    cin >> s;
    int n = s.length();
    vector<pair<char, int>> st; // Lưu {ký tự, chỉ số gốc}
    vector<int> marked(n, 0);   // Đánh dấu vị trí bị xóa

    for (int i = 0; i < n; ++i) 
    {
        st.push_back({s[i], i});
        
        // Kiểm tra xem 3 phần tử cuối có tạo thành "100" không
        int sz = st.size();
        if (sz >= 3 && st[sz-3].first == '1' && st[sz-2].first == '0' && st[sz-1].first == '0') 
        {
            // Đánh dấu các vị trí gốc này là đã bị xóa
            marked[st[sz-3].second] = 1;
            marked[st[sz-2].second] = 1;
            marked[st[sz-1].second] = 1;
            
            // Xóa khỏi stack để các ký tự còn lại sát lại gần nhau
            st.pop_back();
            st.pop_back();
            st.pop_back();
        }
    }

    // Tìm chuỗi các vị trí bị đánh dấu liên tiếp dài nhất
    int max_len = 0, current_len = 0;
    for (int i = 0; i < n; ++i) 
    {
        if (marked[i] == 1) 
        {
            current_len++;
            max_len = max(max_len, current_len);
        } else 
        {
            current_len = 0;
        }
    }
    cout << (max_len > 0 ? max_len : 0) << endl;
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