#include <iostream>
#include <cmath>
using namespace std;

// Hàm kiểm tra số cân bằng chẵn lẻ
bool Check(int n) 
{
    int chan = 0, le = 0;
    while (n > 0) 
    {
        int chu_so = n % 10;
        if (chu_so % 2 == 0) chan++;
        else le++;
        n /= 10;
    }
    return chan == le;
}

int main() 
{
    int n;
    if (!(cin >> n)) return 0;

    // Tính khoảng bắt đầu và kết thúc của số có n chữ số 
    int start = pow(10, n - 1);
    int end = pow(10, n) - 1;

    int count = 0; // Biến đếm để xuống dòng sau mỗi 10 số
    for (int i = start; i <= end; i++) 
    {
        if (Check(i)) 
        {
            cout << i << " ";
            count++;
            
            // Nếu in đủ 10 số thì xuống dòng
            if (count % 10 == 0) {
                cout << endl;
            }
        }
    }
    
    return 0;
}