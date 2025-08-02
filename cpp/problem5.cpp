// half pyramid pattern
#include<iostream>
using namespace std;
int main()
{
    for(int row=0; row<6; row++)
    {
        // row+1 because in every row number of * = row plus one
        for(int col=0; col<row+1; col++)
        {
        cout << "*";
        }
        cout << endl;
    }
}
