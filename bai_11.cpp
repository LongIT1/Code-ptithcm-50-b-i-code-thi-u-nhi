#include <iostream>
#include <vector>

using namespace std;

void solve() 
{
    int n, d;
    cin >> n >> d;
    
    vector<int> a(n);
    for (int i = 0; i < n; i++) 
    {
        cin >> a[i];
    }

    // In các phần tử từ vị trí d đến cuối mảng
    for (int i = d; i < n; i++) 
    {
        cout << a[i] << " ";
    }

    // In các phần tử từ vị trí 0 đến d-1
    for (int i = 0; i < d; i++) 
    {
        cout << a[i] << " ";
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