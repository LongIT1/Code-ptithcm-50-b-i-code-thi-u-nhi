#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

// Hàm kiểm tra số nguyên tố 
bool Check_so_ngto(int n) 
{
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) 
    {
        if (n % i == 0) return false;
    }
    return true;
}

void solve() 
{
    long long n;
    cin >> n;

    // Duyệt các số i sao cho i*i <= n
    // Vì n <= 10^6 nên i chỉ cần chạy đến 1000
    for (int i = 2; i * i <= n; i++) 
    // i*i <= n == i <= sqrt(n)
    {
        if (Check_so_ngto(i)) {
            cout << i * i << " ";
        }
    }
    cout << endl;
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