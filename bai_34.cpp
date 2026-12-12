#include <iostream>
#include <string.h>
#include <iomanip>

using namespace std;

struct student
{
    char name[100];
    char grade[100];
    char birth[100];
    float gpa;
};


int main()
{
    int n;
    cin >> n;
    struct student a[50];
   
    for( int i =0; i < n; i++ )
    {
        cin.ignore();
        cin.getline(a[i].name, 100);
        cin.getline(a[i].grade, 100);
        cin.getline(a[i].birth, 100);
        cin >> a[i].gpa;
        cout << "B20DCCN" << setfill('0') << setw(3) << i + 1 << " ";

        cout << a[i].name << " " << a[i].grade << " " << a[i].birth << " ";
        cout << fixed << setprecision(2) << a[i].gpa;


    }

    return 0;
}