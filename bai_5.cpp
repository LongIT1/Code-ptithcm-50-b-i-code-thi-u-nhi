#include <iostream>
using namespace std;

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0; // Read test

    while (t--) 
    {
        long long n; 
        cin >> n;

        // Kiểm tra 2 chữ số cuối bằng phép chia lấy dư (%)
        if (n % 100 == 86) 
        {
            cout << 1 << "\n";
        } else 
        {
            cout << 0 << "\n";
        }
    }

    return 0;
}