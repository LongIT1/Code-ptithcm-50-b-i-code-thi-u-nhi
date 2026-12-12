#include <iostream>

using namespace std;

int main() {
   
   
    // 2dòng này để tách biệt luồng nhập và xuất

     ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    
    while (t--) 
    // t-- có 2 task: 1 là giảm 1 đơn vị sau mỗi lần chạy, 2 là kiểm tra gtri ( t > 0 thì t vòng lặp vẫn chạy )
    {
        long long n;
        cin >> n;
        cout << n * (n + 1) / 2 << "\n";
    }
    
    return 0;
}