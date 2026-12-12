#include <iostream>
using namespace std;

// define long long
#define ll long long 

int main() 
{
    int n;

    if (!(cin >> n)) return 0; // protect error data

    ll tong = 0;
    ll gt = 1; // gt = giai thua = factorial

    for (int i = 1; i <= n; i++) 
    {
        gt *= i;       // Calculate factorial 
        tong += gt;    // Add to sum 
    }

    cout << tong << endl;

    return 0;
}