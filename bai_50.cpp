#include <iostream>
#include <fstream>
#include <string>
#include <set>
#include <algorithm>

using namespace std;

// Hàm chuyển đổi một chuỗi về chữ thường
string toLower(string s) {
    transform(s.begin(), s.end(), s.begin(), ::tolower);
    return s;
}

int main() {
    // Mở file VANBAN.in
    ifstream file("VANBAN.in");
    
    if (!file.is_open()) return 0;

    set<string> distinctWords;
    string word;

    // Đọc từng từ một (cách này tự động bỏ qua khoảng trắng, tab, xuống dòng)
    while (file >> word) {
        // Chuẩn hóa từ về chữ thường rồi thêm vào set
        distinctWords.insert(toLower(word));
    }

    file.close();

    // In các từ trong set (đã được sắp xếp sẵn)
    for (const string& w : distinctWords) {
        cout << w << endl;
    }

    return 0;
}