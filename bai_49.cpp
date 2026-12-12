#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int main() {
    // Mở file DATA.in để đọc
    ifstream fp("DATA.in");
    
    // Nếu file không tồn tại hoặc không mở được
    if (!fp.is_open()) return 0;

    // Mảng đếm tần suất cho các số từ 0 đến 999
    int freq[1000] = {0};
    int n;

    // Đọc liên tục các số nguyên cho đến hết file
    while (fp >> n) {
        if (n >= 0 && n < 1000) {
            freq[n]++;
        }
    }

    // Đóng file sau khi đọc xong
    fp.close();

    // Duyệt qua mảng freq để in kết quả
    for (int i = 0; i < 1000; ++i) {
        if (freq[i] > 0) {
            cout << i << " " << freq[i] << endl;
        }
    }

    return 0;
}