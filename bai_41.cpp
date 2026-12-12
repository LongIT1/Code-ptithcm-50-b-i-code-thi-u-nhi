#include <iostream>
#include <string>

using namespace std;

// Cấu trúc để lưu thông tin và xử lý so sánh
struct Person 
{
    string name;
    int day, month, year;

    // Hàm chuyển chuỗi dd/mm/yyyy sang số nguyên
    void setDate(string s) 
    {
        day = stoi(s.substr(0, 2));
        month = stoi(s.substr(3, 2));
        year = stoi(s.substr(6, 4));
    }

    // So sánh: Trả về true nếu người hiện tại TRẺ hơn người p
    // (Năm sinh lớn hơn = Trẻ hơn)
    bool isYoungerThan(const Person& p) 
    {
        if (year != p.year) return year > p.year;
        if (month != p.month) return month > p.month;
        return day > p.day;
    }
};

int main() 
{
    int n;
    if (!(cin >> n)) return 0;

    Person treNhat, giaNhat, tam;
    string sDate;

    for (int i = 0; i < n; i++) 
    {
        cin >> tam.name >> sDate;
        tam.setDate(sDate);

        if (i == 0) 
        {
            // Khởi tạo người đầu tiên là cả trẻ nhất và già nhất
            treNhat = giaNhat = tam;
        } else 
        {
            // Cập nhật người trẻ nhất
            if (tam.isYoungerThan(treNhat)) 
            {
                treNhat = tam;
            }
            // Cập nhật người già nhất (ngược lại với logic trẻ nhất)
            if (!tam.isYoungerThan(giaNhat)) 
            {
                giaNhat = tam;
            }
        }
    }
    cout << treNhat.name << endl; 
    cout << giaNhat.name << endl; 

    return 0;
}