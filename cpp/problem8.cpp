// generic code for numeric half pyramid pattern
#include<iostream>
using namespace std;
int main()
{
    // no. of rows
    int n;
    cin >> n;
    for(int row=0; row<n; row++)
    {
        for(int col=0; col<row+1; col++)
        {
        cout << col+1;
        }
        cout << endl;
    }
}