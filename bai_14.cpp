#include <iostream>
#include <set>

using namespace std;

int main() 
{
    int n;
    if (!(cin >> n)) return 0;

    // set_chức năng: Store Unique Elements + automatic sorting + fast searching

    set<int> so_phan_biet;
    for (int i = 0; i < n; i++) 
    {
        int temp;
        cin >> temp;
        // Thêm phần tử vào set, set sẽ tự xử lý trùng lặp và sắp xếp
        so_phan_biet.insert(temp);
    }

    // Duyệt qua set và in kết quả
    for (int x : so_phan_biet)
    {
        cout << x << " ";
    }

    return 0;
}