#include <iostream>
#include <fstream> // Thư viện để làm việc với tệp tin
#include <string>

using namespace std;

int main() 
{
    // ifstream - input file stream    
    ifstream tep_vao("PTIT.in");
    
    // ofstream - output file stream
    ofstream tep_ra("PTIT.out");

    // Kiểm tra tệp 
    if (!tep_vao) 
    {
        return 0;
    }

    string dong_du_lieu;
    // Đọc từng dòng từ tệp vào cho đến khi hết tệp
    while (getline(tep_vao, dong_du_lieu)) 
    {
    // Ghi dòng vừa đọc được vào tệp ra
        tep_ra << dong_du_lieu << endl;
    }

    // Đóng tệp
    tep_vao.close();
    tep_ra.close();

    return 0;
}