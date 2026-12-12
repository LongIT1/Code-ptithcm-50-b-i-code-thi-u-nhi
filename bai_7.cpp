#include <iostream>
#include <cmath>

using namespace std;




// Đọc số $N$, chạy vòng lặp từ 2 đến căn n để tìm ước, và in chúng ra.
void solve() {

 
    long long n;
    cin >> n;

    //  Solve số 2 (số nguyên tố chẵn duy nhất)
    if (n % 2 == 0) 
    {
        while (n % 2 == 0) 
        {
            cout << 2 << " ";
            n /= 2;
        }
    }

    // Duyệt qua các số lẻ từ 3 đến sqrt(n)
    for (long long i = 3; i <= sqrt(n); i += 2) 
    {
        while (n % i == 0) 
        {
            cout << i << " ";
            n /= i;
        }
    }

    // Nếu sau khi chia n vẫn > 2, thì n còn lại là một số nguyên tố
    if (n > 2) 
    {
        cout << n << " ";
    }
    
    cout << endl;
}

int main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t; // Số lượng bộ test
    while (t--) 
    {
        solve();
    }
    return 0;
}