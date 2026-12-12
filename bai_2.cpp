#include <iostream>
using namespace std;

int main() 
{
ios_base::sync_with_stdio(false);
cin.tie(NULL);

    int t;
    cin >> t; 

    while (t--) 
    {
        char c;
        cin >> c; 
        
        if (c >= 'a' && c <= 'z') // lowercase =  chữ thường
        {
            c = c - 32; // Convert to uppercase 
        } 

        else if (c >= 'A' && c <= 'Z') // uppercase =  chữ hoa
        {
            c = c + 32; // Convert to lowercase 
        }
        
        cout << c << "\n"; 
    }
    return 0;
}