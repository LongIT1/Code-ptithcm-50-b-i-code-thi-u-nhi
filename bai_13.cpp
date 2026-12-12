#include <iostream>
#include <vector>

using namespace std;

void solve() 
{
    int N;
    cin >> N;
    int A[N][N];

    // Enter matrix
    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < N; j++) 
        {
            cin >> A[i][j];
        }
    }

    // Duyệt và in các phần tử biên
    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < N; j++) 
        {
            // Check dk biên
            if (i == 0 || i == N - 1 || j == 0 || j == N - 1) 
            {
                cout << A[i][j] << " ";
            } else 
            {
                cout << "  "; 
            }
        }
        cout << endl;
    }
}

int main() 
{
    int T;
    cin >> T; // Số lượng bộ test
    while (T--) 
    {
        solve();
    }
    return 0;
}