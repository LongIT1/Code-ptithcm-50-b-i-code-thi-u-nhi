#include <iostream>
#include <string> 
#include <cctype> // Thư viện cho tolower

using namespace std;

void giai_bai_toan() 
{
    string s;
    if (!(cin >> s)) return; // Enter string s

    // Duyệt từng ký tự trong xâu s
    for (int i = 0; i < s.length(); i++) 
    {
    // Chuyển ký tự hiện tại thành chữ thường
        char c = tolower(s[i]);

       
        // ko phải nguyên âm a,i,u,e,o. Check condition
        if (!(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y')) 
        {
            
            cout << "." << c;
        }
    }
    cout << endl;
}

int main() 
{
    giai_bai_toan();
    return 0;
}