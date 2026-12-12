#include <iostream>
#include <cmath>
#include <algorithm> // Để dùng hàm swap
using namespace std;

// Hàm kiểm tra số nguyên tố 
bool Check_so_nguyento(int n) 
{
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++) 
    {
        if (n % i == 0) return false;
    }
    return true;
}

int main() 
{
    int a, b;
    if (!(cin >> a >> b)) return 0;

    // Đảm bảo a luôn nhỏ hơn b để chạy vòng lặp
    if (a > b) swap(a, b);

    for (int i = a; i <= b; i++) 
    {
        if (Check_so_nguyento (i)) 
        {
            cout << i << " ";
        }
    }

    return 0;
}