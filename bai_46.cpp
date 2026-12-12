#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <algorithm>

using namespace std;

// Hàm chuẩn hóa bộ môn thành chữ cái đầu viết hoa
string shortenDepartment(string dept) 
{
    stringstream ss(dept);
    string word, res = "";
    while (ss >> word) 
    {
        res += toupper(word[0]);
    }
    return res;
}

// Hàm chuyển chuỗi về chữ thường để so sánh (case-insensitive)
string toLower(string s) 
{
    transform(s.begin(), s.end(), s.begin(), ::tolower);
    return s;
}

struct GiangVien 
{
    string id;
    string name;
    string dept;

    void print() {
        cout << id << " " << name << " " << shortenDepartment(dept) << endl;
    }
};

int main() 
{
    int n;
    if (!(cin >> n)) return 0;
    cin.ignore();

    vector<GiangVien> ds;
    for (int i = 1; i <= n; ++i) 
    {
        string name, dept;
        getline(cin, name);
        getline(cin, dept);

        // Tạo mã GVxx
        string ma = "GV" + (i < 10 ? "0" + to_string(i) : to_string(i));
        ds.push_back({ma, name, dept});
    }

    int q;
    cin >> q;
    cin.ignore();
    while (q--) 
    {
        string keyword;
        getline(cin, keyword);
        cout << "DANH SACH GIANG VIEN THEO TU KHOA " << keyword << ":" << endl;
        
        string lowerKey = toLower(keyword);
        for (auto& gv : ds) 
        {
            if (toLower(gv.name).find(lowerKey) != string::npos) 
            {
                gv.print();
            }
        }
    }

    return 0;
}