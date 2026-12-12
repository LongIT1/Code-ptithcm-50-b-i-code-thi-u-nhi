#include <iostream>
#include <fstream>
#include <string>
#include <set>
#include <algorithm>
#include <vector>

using namespace std;

// Hàm chuẩn hóa chữ thường
string toLower(string s) {
    transform(s.begin(), s.end(), s.begin(), ::tolower);
    return s;
}

// Hàm đọc file và trả về một set các từ đã chuẩn hóa
set<string> readFile(string fileName) {
    ifstream file(fileName);
    set<string> res;
    string word;
    if (file.is_open()) {
        while (file >> word) {
            res.insert(toLower(word));
        }
        file.close();
    }
    return res;
}

int main() {
    // Đọc dữ liệu từ 2 file vào 2 set riêng biệt
    set<string> s1 = readFile("DATA1.in");
    set<string> s2 = readFile("DATA2.in");

    // Tìm HỢP: Gom tất cả từ s1 và s2 vào một set chung
    set<string> hop = s1;
    for (const string& x : s2) {
        hop.insert(x);
    }

    // In kết quả Hợp
    for (auto it = hop.begin(); it != hop.end(); ++it) {
        cout << *it << (next(it) == hop.end() ? "" : " ");
    }
    cout << endl;

    // Tìm GIAO: Duyệt s1, nếu từ nào có trong s2 thì in ra
    bool first = true;
    for (const string& x : s1) {
        if (s2.count(x)) {
            if (!first) cout << " ";
            cout << x;
            first = false;
        }
    }
    cout << endl;

    return 0;
}