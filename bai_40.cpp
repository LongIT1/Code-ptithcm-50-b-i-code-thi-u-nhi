#include <iostream>
#include <string>

using namespace std;

struct Person 
{
    string name, dob;
    int ngay, thang, nam;
};

// Hàm chuyển chuỗi dd/mm/yyyy sang số nguyên để so sánh nhanh
void convert(Person &p) 
{
    p.ngay = stoi(p.dob.substr(0, 2));
    p.thang = stoi(p.dob.substr(3, 2));
    p.nam = stoi(p.dob.substr(6, 4));
}

// So sánh p1 có trẻ hơn p2 không (năm lớn hơn = trẻ hơn)
bool isYounger(Person p1, Person p2) 
{
    if (p1.nam != p2.nam) return p1.nam > p2.nam;
    if (p1.thang != p2.thang) return p1.thang > p2.thang;
    return p1.ngay > p2.ngay;
}

int main() 
{
    int n;
    cin >> n;

    Person tre, gia, tam;
    for (int i = 0; i < n; i++) {
        cin >> tam.name >> tam.dob;
        convert(tam);

        if (i == 0) 
        {
            tre = gia = tam; // Khởi tạo người đầu tiên là cả trẻ nhất và già nhất
        } else 
        {
            if (isYounger(tam, tre)) tre = tam;  // Cập nhật nếu thấy người trẻ hơn
            if (!isYounger(tam, gia)) gia = tam; // Cập nhật nếu thấy người già hơn
        }
    }

    cout << tre.name << endl << gia.name << endl; 
    return 0;
}