#include <iostream>
#include <string.h>
#include <iomanip>

using namespace std;

struct student
{
    
    char name[40];
    char birth[100];
    float point1;
    float point2;
    float point3;
};

int main()
{

    struct student a[100];
    for( int i =0; i < 1; i++ )
    {
        cin.getline(a[i].name, 40);
        cin.getline(a[i].birth, 100);
        cin >> a[i].point1 >> a[i].point2 >> a[i].point3;
        float sum = a[i].point1 + a[i].point2 + a[i].point3;
    

    cout << a[i].name << " " << a[i].birth << " " ;
    cout << fixed << setprecision(1) << sum << endl;
    }

    return 0;
}