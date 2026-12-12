#include <iostream>
#include <string>
#include <string.h>
#include <iomanip>
#include <sstream> // Bắt buộc để dùng stringstream

using namespace std;

struct student 
{
    char name[100];
    char grade[100];
    char birth[100];
    float gpa;
};

// Hàm chuẩn hóa họ tên
string chuan_hoa_ten(char c_name[]) 
{
    string s(c_name);
    stringstream ss(s);
    string word, result = "";
    
    while (ss >> word) 
    {
        // Chuyển toàn bộ từ về chữ thường
        for (int i = 0; i < word.length(); i++) 
        {
            word[i] = (char)tolower(word[i]);
        }
        // Viết hoa chữ cái đầu
        word[0] = (char)toupper(word[0]);
        
        result += word + " ";
    }
    
    if (!result.empty()) result.pop_back();
    return result;
} // Đã thêm dấu đóng ngoặc ở đây

int main() 
{
    int n; 
    if (!(cin >> n)) return 0;
    struct student a[50];

    for (int i = 0; i < n; i++) 
    {
        cin.ignore();

        cin.getline(a[i].name, 100);
        cin.getline(a[i].grade, 100);
        cin.getline(a[i].birth, 100);
        cin >> a[i].gpa;

        cout << "B20DCCN" << setfill('0') << setw(3) << i + 1 << " ";
        
        // Cần gọi hàm chuan_hoa_ten ở đây
        cout << chuan_hoa_ten(a[i].name) << " " << a[i].grade << " " << a[i].birth << " ";
        
        cout << fixed << setprecision(2) << a[i].gpa << endl;
    }

    return 0;
}